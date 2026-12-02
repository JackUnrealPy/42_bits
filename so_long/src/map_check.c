/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_check.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:14:21 by agara             #+#    #+#             */
/*   Updated: 2025/01/16 18:02:10 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

static void	count_map_syms(t_vars *vars, int counters[2])
{
	int	i;
	int	j;

	i = -1;
	while (++i < vars->map_x)
	{
		j = -1;
		while (vars->map[i][++j])
		{
			if (vars->map[i][j] == 'P')
			{
				counters[0]++;
				vars->player_pos[0] = i;
				vars->player_pos[1] = j;
			}
			if (vars->map[i][j] == 'E')
				counters[1]++;
			if (vars->map[i][j] == 'C')
				vars->exit++;
		}
	}
}

int	check_map_syms(t_vars *vars)
{
	int	counters[2];

	counters[0] = 0;
	counters[1] = 0;
	count_map_syms(vars, counters);
	if ((counters[0] != 1) || (counters[1] != 1) || (vars->exit < 1))
		return (0);
	return (1);
}

int	check_walls(t_vars *vars)
{
	int	i;

	i = -1;
	while (++i < vars->map_x)
	{
		if ((vars->map[i][0] != '1') || (vars->map[i][vars->map_y - 1] != '1'))
			return (0);
	}
	i = -1;
	while (++i < (vars->map_y - 1))
	{
		if ((vars->map[0][i] != '1') || (vars->map[vars->map_x - 1][i] != '1'))
			return (0);
	}
	return (1);
}

static int	count_syms(char **map, t_path *path, int counters[2])
{
	t_path	*node;
	char	tile;

	node = path;
	while (node)
	{
		tile = map[node->x][node->y];
		if (tile == 'C')
			counters[0]++;
		else if (tile == 'E')
			counters[1]++;
		else if ((tile != '0') && (tile != '1') && (tile != 'P'))
			return (0);
		node = node->next;
	}
	return (1);
}

int	is_map_valid(char **map, int playerpos[2], int all_coins)
{
	t_path	*path;
	int		counters[2];

	counters[0] = 0;
	counters[1] = 0;
	path = ft_path_new(playerpos[0], playerpos[1]);
	if (!path)
		return (0);
	if (!flood_fill(map, playerpos[0], playerpos[1], &path))
		return (ft_pathclear(&path), 0);
	if (!count_syms(map, path, counters))
		return (ft_pathclear(&path), 0);
	ft_pathclear(&path);
	if ((counters[0] != all_coins) || (counters[1] != 1) || (counters[0] == 0))
		return (0);
	return (1);
}
