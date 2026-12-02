/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   longest_subseq.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 22:15:06 by agara             #+#    #+#             */
/*   Updated: 2024/12/17 22:17:50 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../headers/push_swap.h"

static void	add_subseq_id(t_stack **max)
{
	t_stack	*i_node;
	t_stack	*node;
	int		i;

	i_node = (*max)->next;
	while (i_node->sub_id == -1)
	{
		node = i_node;
		i = 0;
		while (node != (*max))
		{
			if (node->presorted < i_node->presorted)
				i++;
			node = node->next;
		}
		i_node->sub_id = i;
		i_node = i_node->next;
	}
}

static int	is_subseq(int *limit, t_stack **target, t_stack **max)
{
	t_stack	*node;
	int		counter;

	node = (*target)->next;
	counter = -1;
	while (node != *max)
	{
		if ((node->sub_id > counter) && (node->presorted < *limit))
			counter = node->sub_id;
		node = node->next;
	}
	if (counter == -1)
		return (0);
	node = (*target)->next;
	while (node->sub_id != counter)
		node = node->next;
	*target = node;
	node->subseq = 1;
	*limit = node->presorted;
	return (1);
}

int	longest_sorted_subseq(t_stack **a)
{
	t_stack	*max;
	int		limit;
	int		len;
	t_stack	*node;

	len = 1;
	max = get_max(a);
	add_subseq_id(&max);
	max->subseq = 1;
	limit = getsize(a);
	node = max;
	while (is_subseq(&limit, &node, &max))
		len++;
	return ((getsize(a) - len));
}
