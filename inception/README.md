*This project has been created as part of the 42 curriculum by agara*

# Inception

## Description

Inception is a system administration project focused on Docker and containerization. The goal is to build a small infrastructure using Docker Compose, with separate containers for NGINX, WordPress and MariaDB. Each service runs in its own container and communicates through a dedicated Docker network. Persistent data is stored on the host.

## Project Description
### Services and Technologies

- **Docker:** Runs applications in isolated containers.
- **Docker Compose:** Manages the multi-container infrastructure.
- **NGINX:** Web server and HTTPS entry point.
- **WordPress:** Website and content management system.
- **MariaDB:** Database used by WordPress.
- **Debian:** Base operating system for the custom images.

### Main Design Choices

- Each service has its own container.
- NGINX handles HTTPS connections.
- Credentials are stored in Docker secrets rather than directly in the Compose file.
- A dedicated Docker network allows containers to communicate.
- Persistent volumes keep data when containers are recreated.

### Important Comparisons

**Virtual Machines vs Docker**

Virtual machines run a complete operating system and use more resources. Docker containers share the host kernel, making them lighter and faster to start.

**Secrets vs Environment Variables**

Environment variables are useful for configuration but can expose sensitive values. Docker secrets provide a safer way to handle passwords.

**Docker Network vs Host Network**

A Docker bridge network allows containers to communicate privately. Host networking shares the host's network directly and provides less isolation.

**Docker Volumes vs Bind Mounts**

Docker volumes are managed by Docker. Bind mounts connect a specific host directory to a container. This project uses persistent host storage for its data.

## Instructions

Requirements

- Linux (Debian recommended)
- Docker Engine
- Docker Compose plugin
- Make

### Starting the project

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

### Stopping the project

To stop the containers:

make down

This removes the containers and project network but preserves persistent data adn built images.

### Removing the project

To remove containers and images:

make clean

To remove containers, images and persistent data:

make fclean

*Warning: make fclean permanently deletes the database and WordPress data stored in the persistent data directory.*


## Resources and AI Usage

Documentation and learning resources:

[docker](https://docs.docker.com/)

[docker-compose](https://docs.docker.com/compose/)

[mariadb](https://mariadb.com/docs/)

[wordpress](https://wordpress.org/documentation/)

[nginx](https://nginx.org/en/docs/)

LLM was used to explain concepts, point to relevant sources and troubleshoot errors.
