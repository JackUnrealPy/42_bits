USER DOCUMENTATION

# DESCRIPTION

Inception is a web infrastructure project built using Docker and Docker Compose.

The goal is to provide a small, self-hosted website infrastructure consisting of three main services:

- NGINX: Web server that handles incoming HTTPS connections.
- WordPress: Content management system used to create and manage the website.
- MariaDB: Database used by WordPress to store website content and information.

Each service runs inside its own Docker container.
The infrastructure uses a private Docker network to allow the services to communicate with each other.

NGINX:
Handles incoming HTTP/HTTPS requests and serves as the entry point to the website.

WordPress:
Provides the website and administration interface.

MariaDB:
Stores WordPress database information.

# INSTALLATION AND EXECUTION

Requirements

- Linux (Debian recommended)
- Docker Engine
- Docker Compose plugin
- Make

## Starting the project

From the root of the repository, run:

make

This executes the following steps:

1. Runs the setup script.
2. Builds the Docker images.
3. Starts the containers in the background.

Alternatively, the steps can be executed separately:

make setup
make build
make up

## Stopping the project

To stop the containers:

make down

This removes the containers and project network but preserves persistent data adn built images.

## Removing the project

To remove containers and images:

make clean

To remove containers, images and persistent data:

make fclean

*Warning: make fclean permanently deletes the database and WordPress data stored in the persistent data directory.*

# ACCESSING THE WEBSITE

Website address:

https://agara.42.fr

WordPress administration panel:

https://agara.42.fr/wp-admin

The project uses a self-signed SSL certificate. The browser may display a security warning. Accept the certificate warning to access the website.

The domain agara.42.fr must resolve to 127.0.0.1 on the host machine. The setup script called by make setup handles this through /etc/hosts.

# CREDENTIALS

Credentials are stored in the project's configuration and secret files.
MariaDB passwords are stored separately in:

- secrets/db_password.txt
- secrets/db_root_password.txt

Database configuration and wordpress credentials including the database name and application username, is stored in srcs/.env

*Warning: Do not share passwords or commit secret files to version control.*

# CHECKING THE SERVICES

#### Check running containers:

docker container ls

#### Check all containers, including stopped ones:

docker container ls -a

#### View service logs:

make logs

#### Inspect a specific service:

docker compose --env-file srcs/.env -f srcs/docker-compose.yml logs nginx

docker compose --env-file srcs/.env -f srcs/docker-compose.yml logs wordpress

docker compose --env-file srcs/.env -f srcs/docker-compose.yml logs mariadb

#### Check Docker networks:

docker network ls

#### Check persistent data:

ls -lah ~/data

