COMPOSE = docker compose --env-file srcs/.env -f srcs/docker-compose.yml

DATA_DIR = /home/${USER}/data

.PHONY: all setup build up down logs clean fclean

all: setup build up

setup:
	srcs/requirements/tools/setup.sh

build:
	$(COMPOSE) build

up:
	$(COMPOSE) up -d

down:
	$(COMPOSE) down

logs:
	$(COMPOSE) logs -f

clean:
	$(COMPOSE) down --rmi all --remove-orphans

fclean : clean
	sudo rm -rf $(DATA_DIR)
