/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 17:54:18 by agara             #+#    #+#             */
/*   Updated: 2024/12/17 23:33:22 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../headers/push_swap.h"

int	abs(int num)
{
	if (num > 0)
		return (num);
	else
		return (-1 * num);
}

int	getsize(t_stack **stack)
{
	int		size;
	t_stack	*node;

	if (!*stack)
		return (0);
	if (!((*stack)->next))
		return (1);
	size = 1;
	node = (*stack)->next;
	while (node != *(stack))
	{
		node = node->next;
		size++;
	}
	return (size);
}

t_stack	*get_max(t_stack **a)
{
	t_stack	*node;
	t_stack	*max;

	node = *a;
	max = *a;
	while (node != (*a)->prev)
	{
		if (max->presorted < node->presorted)
			max = node;
		node = node->next;
	}
	if (max->presorted < node->presorted)
		max = node;
	return (max);
}

int	get_dist_start(t_stack **b)
{
	t_stack	*node;
	int		distnext;
	int		distprev;

	node = *b;
	distnext = 0;
	distprev = 0;
	while (node->presorted != 1)
	{
		distnext--;
		node = node->next;
	}
	node = *b;
	while (node->presorted != 1)
	{
		node = node->prev;
		distprev++;
	}
	if (distprev > abs(distnext))
		return (distnext);
	else
		return (distprev);
}
