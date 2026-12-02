/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hooks.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:14:10 by agara             #+#    #+#             */
/*   Updated: 2025/01/16 17:14:10 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	is_move_legal(t_vars *vars, int pos[2])
{
	if ((vars->map[pos[0]][pos[1]] == 'E') ||
		(vars->map[pos[0]][pos[1]] == 'C') ||
		(vars->map[pos[0]][pos[1]] == '0'))
		return (1);
	return (0);
}

void	player_move(t_vars *vars, int pos[2])
{
	int	tile[2];

	tile[0] = vars->player_pos[0];
	tile[1] = vars->player_pos[1];
	if ((vars->map[pos[0]][pos[1]] == 'E') && (vars->exit == 0))
		close_game(vars);
	if (vars->map[pos[0]][pos[1]] == 'C')
	{
		vars->exit--;
		if (!vars->exit)
			draw_all(vars);
	}
	if ((vars->map[tile[0]][tile[1]] == 'C')
		|| (vars->map[tile[0]][tile[1]] == 'P'))
		vars->map[tile[0]][tile[1]] = '0';
	vars->player_pos[0] = pos[0];
	vars->player_pos[1] = pos[1];
	draw_tile(vars, pos[0], pos[1]);
	draw_tile(vars, tile[0], tile[1]);
}

int	key_hook(int keycode, t_vars *vars)
{
	int	pos[2];

	pos[0] = vars->player_pos[0];
	pos[1] = vars->player_pos[1];
	if (keycode == 119)
		pos[0]--;
	else if (keycode == 97)
		pos[1]--;
	else if (keycode == 115)
		pos[0]++;
	else if (keycode == 100)
		pos[1]++;
	else if (keycode == 65307)
		close_game(vars);
	if (is_move_legal(vars, pos))
		player_move(vars, pos);
	return (0);
}
