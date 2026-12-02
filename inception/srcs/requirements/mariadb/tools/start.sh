#!/bin/bash
set -e

DATADIR="/var/lib/mysql"
INIT_FILE="/run/mysqld/init.sql"

# Prepare runtime directory
mkdir -p /run/mysqld
chown mysql:mysql /run/mysqld

# Initialize system tables if necessary
if [ ! -d "$DATADIR/mysql" ]; then
    echo "Initializing MariaDB system tables..."
    mariadb-install-db --user=mysql --datadir="$DATADIR"
fi

# Read Docker secrets
DB_PASSWORD=$(cat /run/secrets/db_password)
DB_ROOT_PASSWORD=$(cat /run/secrets/db_root_password)

# Generate SQL initialization file
cat > "$INIT_FILE" <<EOF
ALTER USER 'root'@'localhost' IDENTIFIED BY '${DB_ROOT_PASSWORD}';

CREATE DATABASE IF NOT EXISTS \`${DB_NAME}\`;

CREATE USER IF NOT EXISTS '${DB_USER}'@'%' IDENTIFIED BY '${DB_PASSWORD}';
ALTER USER '${DB_USER}'@'%' IDENTIFIED BY '${DB_PASSWORD}';

GRANT ALL PRIVILEGES ON \`${DB_NAME}\`.* TO '${DB_USER}'@'%';

FLUSH PRIVILEGES;
EOF

# Allow MariaDB to read the file
chown mysql:mysql "$INIT_FILE"
chmod 600 "$INIT_FILE"

echo "Starting MariaDB with initialization file..."

exec mariadbd \
    --user=mysql \
    --datadir="$DATADIR" \
    --init-file="$INIT_FILE" \
    --bind-address=0.0.0.0
