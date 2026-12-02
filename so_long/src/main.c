/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:14:18 by agara             #+#    #+#             */
/*   Updated: 2025/01/16 17:46:24 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	init_vars(t_vars *vars)
{
	int	i;

	vars->mlx = NULL;
	vars->mlx = mlx_init();
	if (!(vars->mlx))
		return (0);
	vars->win = mlx_new_window(vars->mlx, vars->map_y * 32,
			vars->map_x * 32, "Lord of ghouls");
	if (!(vars->win))
	{
		mlx_destroy_display(vars->mlx);
		free(vars->mlx);
		return (0);
	}
	i = -1;
	while (++i < 6)
		vars->pics[i] = NULL;
	init_xpm(vars);
	return (1);
}

int	main(int argc, char **argv)
{
	t_vars	vars;

	if (argc != 2)
		return (ft_putstr_fd("Error\nArgument error", 2), 0);
	init_map(&vars, argv);
	if (!init_vars(&vars))
		return (del_map(vars.map), 0);
	draw_all(&vars);
	mlx_hook(vars.win, 2, 1L << 0, (int (*)())key_hook, &vars);
	mlx_hook(vars.win, DestroyNotify, StructureNotifyMask, (int (*)())close_game, &vars);
	mlx_loop(vars.mlx);
	return (0);
}
