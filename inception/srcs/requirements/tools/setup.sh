#!/bin/bash
set -e

DOMAIN_NAME=$(awk -F= '$1 == "DOMAIN_NAME" {print $2; exit}' srcs/.env)

if [ -z "$DOMAIN_NAME" ]; then
    echo "Error: DOMAIN_NAME not found in srcs/.env"
    exit 1
fi

mkdir -p "$HOME/data"
mkdir -p "$HOME/data/mariadb"
mkdir -p "$HOME/data/wordpress"

# Create /etc/hosts if it doesn't exist
if [ ! -f /etc/hosts ]; then
    sudo touch /etc/hosts
fi

# Add domain to /etc/hosts if missing
if ! grep -qw "$DOMAIN_NAME" /etc/hosts; then
    echo "Adding $DOMAIN_NAME to /etc/hosts..."
    printf '127.0.0.1\t%s\n' "$DOMAIN_NAME" | sudo tee -a /etc/hosts > /dev/null
else
    echo "$DOMAIN_NAME already exists in /etc/hosts."
fi

echo "Setup complete."
