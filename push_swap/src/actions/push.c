/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 17:53:43 by agara             #+#    #+#             */
/*   Updated: 2024/12/17 22:01:28 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../headers/push_swap.h"

void	pa(t_stack **a, t_stack **b)
{
	t_stack	*node;

	node = cut(b);
	insert(&node, a);
	if (*b == *a)
		*b = NULL;
	write(1, "pa\n", 3);
}

void	pb(t_stack **a, t_stack **b)
{
	t_stack	*node;

	node = cut(a);
	insert(&node, b);
	if (*a == *b)
		*a = NULL;
	write(1, "pb\n", 3);
}

t_stack	*cut(t_stack	**from)
{
	t_stack	*temp;
	t_stack	*node;

	if ((*from)->next == *from)
	{
		node = *from;
		*from = NULL;
		return (node);
	}
	temp = (*from)->prev;
	temp->next = (*from)->next;
	node = (*from)->next;
	node->prev = temp;
	node = *from;
	node->next = NULL;
	node->prev = NULL;
	*from = temp;
	return (node);
}

void	insert(t_stack **new, t_stack **to)
{
	t_stack	*temp;

	if (*to && !((*to)->next))
	{
		(*to)->next = *new;
		(*to)->prev = *new;
		(*new)->next = *to;
		(*new)->prev = *to;
	}
	else if (*to)
	{
		(*new)->next = (*to)->next;
		(*new)->prev = *to;
		temp = (*to)->next;
		(*to)->next = *new;
		temp->prev = *new;
	}
	else if (!(*to))
	{
		(*new)->next = *new;
		(*new)->prev = *new;
	}
	*to = *new;
}
