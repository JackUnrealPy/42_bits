/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flood.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:48:49 by agara             #+#    #+#             */
/*   Updated: 2025/01/16 18:52:10 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

static int	flood(char **map, int x, int y, t_path **path)
{
	t_path	*tile;

	if ((map[x][y] != '1') && (!search_in_list(path, x, y)))
	{
		tile = ft_path_new(x, y);
		if (!tile)
			return (0);
		ft_pathadd_front(path, tile);
		if (!flood_fill(map, x, y, path))
			return (0);
	}
	return (1);
}

int	flood_fill(char **map, int x, int y, t_path **path)
{
	if (!flood(map, x, y + 1, path))
		return (0);
	if (!flood(map, x, y - 1, path))
		return (0);
	if (!flood(map, x + 1, y, path))
		return (0);
	if (!flood(map, x - 1, y, path))
		return (0);
	return (1);
}
