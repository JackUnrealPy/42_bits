/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 22:00:22 by agara             #+#    #+#             */
/*   Updated: 2024/12/17 23:34:55 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../headers/push_swap.h"

int	is_sorted(t_stack **a)
{
	t_stack	*node;
	int		val;

	node = (*a)->next;
	if (!node)
		return (1);
	while (node != *a)
	{
		val = node->presorted;
		node = node->next;
		if (val <= node->presorted)
			return (0);
	}
	return (1);
}

void	rotate_by_dist(t_stack **stack, int amount, char name)
{
	int	i;

	i = 0;
	if ((amount < 0) && (name == 'a'))
	{
		while (i-- > amount)
			rra(stack);
	}
	else if ((amount < 0) && (name == 'b'))
	{
		while (i-- > amount)
			rrb(stack);
	}
	else if ((amount > 0) && (name == 'a'))
	{
		while (i++ < amount)
			ra(stack);
	}
	else if ((amount > 0) && (name == 'b'))
	{
		while (i++ < amount)
			rb(stack);
	}
}

int	compare(int num, t_stack **stack, int dir)
{
	int		top;
	int		bottom;
	t_stack	*node;

	node = (*stack)->next;
	if (dir)
	{
		bottom = (*stack)->presorted;
		top = node->presorted;
	}
	else
	{
		top = (*stack)->presorted;
		bottom = node->presorted;
	}
	if ((num < bottom) && (num > top))
		return (1);
	if (((bottom < top)) && ((num > bottom) && (num > top)))
		return (1);
	if ((bottom < top) && (num < bottom) && (num < top))
		return (1);
	return (0);
}

void	execute_rr(t_stack **a, t_stack **b, int *dist_a, int *dist_b)
{
	while (((*dist_a) > 0) && ((*dist_b) > 0))
	{
		rr(a, b);
		(*dist_a)--;
		(*dist_b)--;
	}
	while (((*dist_a) < 0) && ((*dist_b) < 0))
	{
		rrr(a, b);
		(*dist_a)++;
		(*dist_b)++;
	}
}
