DEVELOPER DOCUMENTATION

## DESCRIPTION

Main Design Choices

- Debian Bookworm: Used as the base operating system for custom service images.
- Docker Compose: Manages the services and their configuration.
- NGINX: Handles HTTPS connections and serves as the web entry point.
- WordPress: Provides the content management system.
- MariaDB: Provides persistent database storage.
- Docker bridge network: Allows private communication between containers.
- Docker volumes: Preserve important data outside the lifecycle of individual containers.
- Docker secrets: Store database passwords separately from ordinary configuration.
- Environment variables: Store non-sensitive configuration such as database names and usernames.

## LOCATIONS

./Makefile:
Contains the main project management commands.

./srcs/.env:
Contains environment configuration.

./srcs/docker-compose.yml:
Contains service and infrastructure configuration.

./srcs/requirements/tools:
Contains setup script which called by make setup. Creates required directories and adds domain name to /etc/hosts.

./srcs/requirements/*service*/tools/:
Contains the startup and initialization script for each service.

./secrets/:
Contains database password files.

## PREREQUISITES

Before building the project, install:

- Debian Bookworm or a compatible Linux distribution, for full isolation recommended in VM.
- Docker Engine.
- Docker Compose plugin.
- Make.


After installing Docker, commands may only work with sudo.
To allow your user to run Docker without sudo, add it to the Docker group:

sudo groupadd docker

Add your current user to the group:

sudo usermod -aG docker $USER

*Warning: Membership in the Docker group grants root-level privileges on the host. Only add trusted users to this group.*

## ENVIRONMENT CONFIGURATION

The .env file in ./srcs/.env contains non-sensitive configuration.

Example env file:

DB_NAME = mariadb\
DB_HOST = mariadb\
DB_USER = user\

DOMAIN_NAME=anything.com

WP_TITLE=Inception\
WP_ADMIN_USER=wpwizard\
WP_ADMIN_PASSWORD=abcd1234\
WP_ADMIN_EMAIL=wpwizard@42.fr\
WP_USER=wpuser\
WP_USER_PASSWORD=abcd1234\
WP_USER_EMAIL=user@42.fr\

Secrets

Database passwords are stored separately:

secrets/
- db_password.txt
- db_root_password.txt

These files should contain their respective passwords.

Restrict access:

chmod 600 secrets/db_password.txt\
chmod 600 secrets/db_root_password.txt

SSL Certificates

NGINX requires an SSL certificate and private key.
The certificate and key are configured through the NGINX configuration.
A self-signed certificate can be generated for local development using OpenSSL.
The private key must be protected and excluded from Git.
The cert generation happens on build, see the nginx dockerfile.

## SETUP

The project setup script is located at:

srcs/requirements/tools/setup.sh

It performs the following tasks:

1. Reads the domain name from srcs/.env.
2. Creates the persistent data directory under $HOME/data.
3. Checks whether /etc/hosts exists.
4. Adds the project domain to /etc/hosts if it is missing.

Run it through:

make setup

The script requires elevated privileges to modify /etc/hosts.

Host Configuration

The domain should resolve to the local machine:

127.0.0.1 *domain name from env file*

## BUILDING AND LAUNCHING

The Makefile is the main interface for managing the project.

Build all images:

make build

Start the project:

make up

Complete setup, build and startup:

make

The all target performs:

all: setup build up

Stop the project:

make down

View logs:

make logs

Remove containers and images:

make clean

Full cleanup:

make fclean

*Warning: make fclean permanently deletes the project's stored database and WordPress data.*

## CONTAINER MANAGEMENT

List running containers:

docker container ls

List all containers:

docker container ls -a

Inspect a container:

docker inspect mariadb

Access a container shell:

docker exec -it mariadb bash

Connect to MariaDB as the application user:

docker exec -it mariadb mariadb -u user -p mariadb

View logs for a specific service:

docker compose --env-file srcs/.env -f srcs/docker-compose.yml logs mariadb

## NETWORK MANAGEMENT

The project uses a custom Docker bridge network named:

inception

The network allows containers to communicate internally.

List networks:

docker network ls

Inspect the project network:

docker network inspect inception

The services communicate using their Compose service names rather than fixed IP addresses.

The NGINX service publishes the website ports on the host, while internal services communicate through the Docker network.

## VOLUMES AND PERSISTENT STORAGE

Persistent data is stored under:

/home/*user*/data

The Docker Compose configuration uses named volumes with local bind options to map persistent storage to this host directory.

The data survives container removal and recreation.

Inspect volumes:

docker volume ls

Inspect a specific volume:

docker volume inspect <volume_name>

Check stored data:

ls -lah /home/*user*/data

Running make fclean removes the data directory and therefore deletes the persistent application and database data.

