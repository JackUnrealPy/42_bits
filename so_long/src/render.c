/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:14:24 by agara             #+#    #+#             */
/*   Updated: 2025/01/16 17:14:24 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	draw_all(t_vars *vars)
{
	int	i;
	int	j;

	i = -1;
	while (++i < vars->map_x)
	{
		j = -1;
		while (++j < vars->map_y)
			draw_tile(vars, i, j);
	}
	return (0);
}

void	draw_tile(t_vars *vars, int x, int y)
{
	if (vars->map[x][y] == '0')
		mlx_put_image_to_window(vars->mlx, vars->win,
			vars->pics[1]->img, y * 32, x * 32);
	if (vars->map[x][y] == '1')
		mlx_put_image_to_window(vars->mlx, vars->win,
			vars->pics[2]->img, y * 32, x * 32);
	if (vars->map[x][y] == 'C')
		mlx_put_image_to_window(vars->mlx, vars->win,
			vars->pics[3]->img, y * 32, x * 32);
	if ((vars->map[x][y] == 'E') && (vars->exit == 0))
		mlx_put_image_to_window(vars->mlx, vars->win,
			vars->pics[4]->img, y * 32, x * 32);
	else if (vars->map[x][y] == 'E')
		mlx_put_image_to_window(vars->mlx, vars->win,
			vars->pics[1]->img, y * 32, x * 32);
	if ((vars->player_pos[0] == x) && ((vars->player_pos[1] == y)))
		mlx_put_image_to_window(vars->mlx, vars->win,
			vars->pics[0]->img, y * 32, x * 32);
}
