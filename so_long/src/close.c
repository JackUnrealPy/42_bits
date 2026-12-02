/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   close.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:14:06 by agara             #+#    #+#             */
/*   Updated: 2025/01/16 17:14:06 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	del_map(char **map)
{
	int	i;

	i = 0;
	while (map[i])
	{
		free(map[i]);
		map[i++] = NULL;
	}
	free(map);
	map = NULL;
}

void	del_data(t_vars *vars)
{
	int	i;

	i = -1;
	while (vars->pics[++i])
	{
		mlx_destroy_image(vars->mlx, vars->pics[i]->img);
		free(vars->pics[i]);
	}
}

void	del_mlx(t_vars *vars)
{
	mlx_destroy_window(vars->mlx, vars->win);
	mlx_destroy_display(vars->mlx);
	free(vars->mlx);
}

int	close_game(t_vars *vars)
{
	del_data(vars);
	del_mlx(vars);
	del_map(vars->map);
	exit(0);
	return (0);
}
