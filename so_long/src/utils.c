/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:14:39 by agara             #+#    #+#             */
/*   Updated: 2025/01/16 17:16:14 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	search_in_list(t_path **path, int pos_x, int pos_y)
{
	t_path	*node;

	node = *path;
	while (node)
	{
		if ((node->x == pos_x) && (node->y == pos_y))
			return (1);
		node = node->next;
	}
	return (0);
}

void	ft_pathadd_front(t_path **lst, t_path *new)
{
	if (!lst)
		return ;
	if (*lst)
		new->next = *lst;
	*lst = new;
}

// void	ft_pathadd_back(t_path **lst, t_path *new)
// {
// 	t_path	*node;

// 	if (!lst)
// 		return ;
// 	if (!*lst)
// 	{
// 		*lst = new;
// 		return ;
// 	}
// 	node = *lst;
// 	while (node->next)
// 		node = node->next;
// 	node->next = new;
// }

void	ft_pathclear(t_path **lst)
{
	void	*tempnext;

	if (!*lst)
		return ;
	while (*lst)
	{
		tempnext = (*lst)->next;
		free(*lst);
		*lst = tempnext;
	}
	*lst = NULL;
}

t_path	*ft_path_new(int x, int y)
{
	t_path	*node;

	node = malloc(sizeof(t_path));
	if (!node)
		return (NULL);
	node->x = x;
	node->y = y;
	node->next = NULL;
	return (node);
}
