# 42_bits

A collection of smaller projects completed as part of the 42 curriculum.

## Projects

### C

- [libft](./libft) - A custom C library recreating functions from the standard C library, along with additional utility functions.  

- [get_next_line](./get_next_line) - A function that reads and returns lines from file descriptors, handling buffered input.  
  **Usage:** Library function; takes a file descriptor and returns lines when called.

- [printf](./printf) - A custom implementation of printf, including variadic arguments and format specifiers.  
  **Usage:** Library function; takes a format string and optional arguments.

- [pipex](./pipex) - Reproduction of shell pipelines using processes, pipes and file descriptor redirection.  
  **Usage:** `./pipex infile "cmd1" "cmd2" outfile`

- [push_swap](./push_swap) - A stack-sorting program using the Turk Algorithm, focusing on minimizing the number of operations.  
  **Usage:** `./push_swap <integer> [integer ...]`

- [so_long](./so_long) - A simple 2D game built with MiniLibX, featuring map parsing, player movement, collectibles and rendering.  
  **Usage:** `./so_long <map.ber>`

### Infrastructure

- [inception](./inception) - A multi-container infrastructure project using Docker Compose, NGINX, WordPress and MariaDB, with TLS, persistent volumes and custom networking.  
  **Usage:** Start the infrastructure using `docker compose up --build` from the project directory.

### C++

- [cpp](./cpp) - A collection of C++ modules (00–09), covering object-oriented programming and progressively more advanced C++ concepts.  
  **Usage:** Each module contains its own exercises and executable. Compile and run them from the corresponding module directory.

## so_long — MiniLibX Setup

`so_long` uses the Linux version of MiniLibX.

Install the required dependencies:

```bash
sudo apt update
sudo apt install build-essential xorg libxext-dev libbsd-dev
```

Clone MiniLibX into the `so_long` project root:

```bash
git clone https://github.com/42Paris/minilibx-linux.git minilibx-linux
```

Build the library:

```bash
cd minilibx-linux
./configure
cd ..
```

The Makefile is configured to use the local `minilibx-linux` directory.

Build and run the project:

```bash
make
./so_long maps/test.ber
```

You can find additional information in the [MiniLibX repository](https://github.com/42Paris/minilibx-linux).
