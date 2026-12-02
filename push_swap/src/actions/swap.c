/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 18:35:58 by agara             #+#    #+#             */
/*   Updated: 2024/12/17 22:01:40 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../headers/push_swap.h"

void	sa(t_stack **a)
{
	t_stack	*node;
	t_stack	*last;

	node = (*a)->prev;
	last = (*a)->next;
	last->prev = (*a)->prev;
	node->next = last;
	last = node->prev;
	(*a)->prev = node->prev;
	node->prev = *a;
	last->next = *a;
	(*a)->next = node;
	*a = node;
	write(1, "sa\n", 3);
}

void	sb(t_stack **b)
{
	t_stack	*node;
	t_stack	*last;

	node = (*b)->prev;
	last = (*b)->next;
	last->prev = (*b)->prev;
	node->next = last;
	last = node->prev;
	(*b)->prev = node->prev;
	node->prev = *b;
	last->next = *b;
	(*b)->next = node;
	*b = node;
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b)
{
	t_stack	*node;
	t_stack	*last;

	node = (*a)->prev;
	last = (*a)->next;
	last->prev = (*a)->prev;
	node->next = last;
	last = node->prev;
	(*a)->prev = node->prev;
	node->prev = *a;
	last->next = *a;
	(*a)->next = node;
	*a = node;
	node = (*b)->prev;
	last = (*b)->next;
	last->prev = (*b)->prev;
	node->next = last;
	last = node->prev;
	(*b)->prev = node->prev;
	node->prev = *b;
	last->next = *b;
	(*b)->next = node;
	*b = node;
	write(1, "ss\n", 3);
}
