/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils_b.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 22:19:12 by agara             #+#    #+#             */
/*   Updated: 2024/12/17 23:23:36 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../headers/push_swap.h"

static int	get_dist_b_next(t_stack **b, int num, int dir)
{
	t_stack	*node;
	int		dist;
	int		size;

	size = getsize(b);
	dist = -1;
	node = *b;
	while (dist++ < size)
	{
		if (compare(num, &node, dir))
			break ;
		node = node->next;
	}
	return (dist);
}

static int	get_dist_b_prev(t_stack **b, int num, int dir)
{
	t_stack	*node;
	int		dist;
	int		size;

	size = getsize(b);
	dist = -1;
	node = *b;
	while (dist++ < size)
	{
		if (compare(num, &node, dir))
			break ;
		node = node->prev;
	}
	return (dist);
}

int	get_dist_b(t_stack **b, int num, int dir)
{
	int	nextdist;
	int	prevdist;

	if (!(*b))
		return (0);
	if ((*b)->next == *b)
		return (0);
	nextdist = get_dist_b_next(b, num, dir);
	prevdist = get_dist_b_prev(b, num, dir);
	if (nextdist > prevdist)
		return (prevdist);
	else
		return (-1 * nextdist);
}

int	get_num_a(t_stack **a, int dist)
{
	int		i;
	t_stack	*node;

	i = 0;
	node = *a;
	while (i > dist)
	{
		node = node->next;
		i--;
	}
	while (i < dist)
	{
		node = node->prev;
		i++;
	}
	if (!node->subseq)
		return (node->presorted);
	else
		return (0);
}

int	get_dist_rr(int dist_a, int dist_b)
{
	int	dist;

	dist = abs(dist_a) + abs(dist_b);
	while ((dist_a > 0) && (dist_b > 0))
	{
		dist_a--;
		dist_b--;
		dist--;
	}
	while ((dist_a < 0) && (dist_b < 0))
	{
		dist_a++;
		dist_b++;
		dist--;
	}
	return (dist);
}
