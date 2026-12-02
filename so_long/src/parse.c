/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 19:55:05 by agara             #+#    #+#             */
/*   Updated: 2025/02/14 16:50:35 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

static int	parse_line(t_vars *vars, int i, int fd)
{
	int		flag;
	char	*line;

	flag = 0;
	line = get_next_line(fd, &flag);
	if (!line || !flag)
		return (close(fd), del_map(vars->map), 0);
	if (line[ft_strlen(line) - 1] == '\n')
	{
		if ((vars->map_y != (int)ft_strlen(line) - 1))
		{
			flag = -1;
			get_next_line(fd, &flag);
			return (free(line), close(fd), del_map(vars->map), 0);
		}
	}
	else if (vars->map_y != (int)ft_strlen(line))
	{
		flag = -1;
		get_next_line(fd, &flag);
		return (free(line), close(fd), del_map(vars->map), 0);
	}
	vars->map[i] = line;
	return (1);
}

int	parse_map(t_vars *vars, char *filepath)
{
	int		i;
	char	*line;
	int		fd;

	if ((vars->map_x > 30) || (vars->map_y > 56))
		return (0);
	vars->map = malloc(sizeof(char *) * (vars->map_x + 1));
	i = 0;
	if (!vars->map)
		return (0);
	while (vars->map_x > i)
		vars->map[i++] = NULL;
	fd = open(filepath, O_RDONLY);
	if (fd < 0)
		return (free(vars->map), 0);
	line = NULL;
	i = 0;
	while (i < vars->map_x)
	{
		if (!parse_line(vars, i, fd))
			return (0);
		i++;
	}
	vars->map[i] = NULL;
	return (close(fd), 1);
}

int	get_map_dim(t_vars *vars, int fd)
{
	char	*line;
	int		flag;

	if (fd < 0)
		return (0);
	flag = 0;
	line = get_next_line(fd, &flag);
	if (!line || !flag)
		return (close(fd), 0);
	if (line[ft_strlen(line) - 1] == '\n')
		vars->map_y = (ft_strlen(line) - 1);
	else
		vars->map_y = ft_strlen(line);
	vars->map_x = 0;
	while (line)
	{
		free(line);
		line = get_next_line(fd, &flag);
		if (!flag)
			return (close(fd), 0);
		vars->map_x++;
	}
	free(line);
	return (close(fd), 1);
}
