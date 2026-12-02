/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:12:19 by agara             #+#    #+#             */
/*   Updated: 2025/01/16 20:00:34 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <mlx.h>
# include <stdlib.h>
# include <limits.h>
# include <X11/X.h>
# include "libft.h"

typedef struct s_data
{
	void	*img;
	int		bits_per_pixel;
	int		line_length;
	int		endian;
	int		img_height;
	int		img_width;
}				t_data;

typedef struct s_vars
{
	char	**map;
	int		map_x;
	int		map_y;
	int		player_pos[2];
	int		exit;
	void	*mlx;
	void	*win;
	t_data	*pics[6];
}	t_vars;

typedef struct s_path
{
	int				x;
	int				y;
	struct s_path	*next;
}	t_path;

void	init_xpm(t_vars *vars);
void	init_map(t_vars *vars, char **argv);
int		key_hook(int keycode, t_vars *vars);
int		close_game(t_vars *vars);
void	del_mlx(t_vars *vars);
void	del_map(char **map);
void	del_data(t_vars *vars);

int		check_map_syms(t_vars *vars);
int		check_walls(t_vars *vars);
int		is_map_valid(char **map, int playerpos[2], int all_coins);
int		flood_fill(char **map, int x, int y, t_path **path);

int		search_in_list(t_path **path, int pos_x, int pos_y);
t_path	*ft_path_new(int x, int y);
void	ft_pathclear(t_path **lst);
void	ft_pathadd_front(t_path **lst, t_path *new);
void	ft_pathadd_back(t_path **lst, t_path *new);

int		draw_all(t_vars *vars);
void	draw_tile(t_vars *vars, int x, int y);

int		is_map_valid(char **map, int playerpos[2], int all_coins);
int		get_map_dim(t_vars *vars, int fd);
int		parse_map(t_vars *vars, char *filepath);

#endif