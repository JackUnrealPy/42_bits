/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   presort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 21:59:53 by agara             #+#    #+#             */
/*   Updated: 2024/12/17 22:00:04 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../headers/push_swap.h"

static int	getindex(t_stack **a, int num)
{
	t_stack	*node;
	int		res;

	node = (*a)->next;
	res = 1;
	while (node != *a)
	{
		if (node->num < num)
			res++;
		node = node->next;
	}
	if (node->num < num)
		res++;
	return (res);
}

void	presort(t_stack **a)
{
	t_stack	*node;

	node = *a;
	while (node->presorted == -1)
	{
		node->presorted = getindex(a, node->num);
		node = node->next;
	}
}
