/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:14:14 by agara             #+#    #+#             */
/*   Updated: 2025/01/16 19:56:16 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

static t_data	*init_data(t_vars *vars, char *path)
{
	t_data	*data;

	data = malloc(sizeof(t_data));
	if (!data)
		return (NULL);
	data->bits_per_pixel = 32;
	data->line_length = 32;
	data->endian = 1;
	data->img_height = 32;
	data->img_width = 32;
	data->img = NULL;
	data->img = mlx_xpm_file_to_image(vars->mlx, path, &data->img_width,
			&data->img_height);
	if (!(data->img))
		return (free(data), NULL);
	return (data);
}

void	init_xpm(t_vars *vars)
{
	char	*paths[5];
	int		i;

	paths[0] = "./res/Ghoul1.xpm";
	paths[1] = "./res/Dots.xpm";
	paths[2] = "./res/Whiteslab.xpm";
	paths[3] = "./res/Chest.xpm";
	paths[4] = "./res/Exit.xpm";
	i = -1;
	while (++i < 5)
	{
		vars->pics[i] = init_data(vars, paths[i]);
		if (!(vars->pics[i]))
		{
			del_data(vars);
			del_mlx(vars);
			del_map(vars->map);
			ft_putstr_fd("Error\nImageerror", 2);
			exit(0);
		}
	}
}

static void	map_checks(t_vars *vars)
{
	if (!check_map_syms(vars))
	{
		del_map(vars->map);
		ft_putstr_fd("Error\nSymbols error\n", 2);
		exit(0);
	}
	if (!check_walls(vars))
	{
		del_map(vars->map);
		ft_putstr_fd("Error\nWalls error\n", 2);
		exit(0);
	}
	if (!is_map_valid(vars->map, vars->player_pos, vars->exit))
	{
		del_map(vars->map);
		ft_putstr_fd("Error\nPathing error\n", 2);
		exit(0);
	}
}

void	init_map(t_vars *vars, char	**argv)
{
	char	*extension;
	int		fd;

	vars->exit = 0;
	extension = ft_strrchr(argv[1], '.');
	if (!extension || ft_strncmp(".ber", extension, 4))
	{
		ft_putstr_fd("Error\nInvalid extension\n", 2);
		exit(0);
	}
	fd = open(argv[1], O_RDONLY);
	if (!get_map_dim(vars, fd))
	{
		ft_putstr_fd("Error\nRead error\n", 2);
		exit(0);
	}
	if (!parse_map(vars, argv[1]))
	{
		ft_putstr_fd("Error\nInvalid map\n", 2);
		exit(0);
	}
	map_checks(vars);
}
