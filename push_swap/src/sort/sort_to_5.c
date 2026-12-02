/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_to_5.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 22:13:42 by agara             #+#    #+#             */
/*   Updated: 2024/12/17 23:41:10 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../headers/push_swap.h"

void	sort2(char **argv)
{
	if (ft_atoi(argv[1]) > ft_atoi(argv[2]))
		write(1, "sa\n", 3);
}

void	sort3(t_stack **a)
{
	int		mid;
	int		last;
	t_stack	*node;

	node = (*a)->prev;
	mid = node->num;
	node = node->prev;
	last = node->num;
	if (((*a)->num > mid) && (mid > last))
	{
		sa(a);
		rra(a);
	}
	else if (((*a)->num > mid) && ((*a)->num > last))
		ra(a);
	else if (((*a)->num > mid) && (mid < last))
		sa(a);
	else if ((mid > last) && ((*a)->num < last))
	{
		sa(a);
		ra(a);
	}
	else if ((mid > last) && (last < (*a)->num))
		rra(a);
}

static int	get_min(t_stack **a)
{
	t_stack	*node;
	int		min;

	node = (*a)->next;
	min = (*a)->presorted;
	while (node != *a)
	{
		if (node->presorted < min)
			min = node->presorted;
		node = node->next;
	}
	return (min);
}

void	sort5(t_stack **a, t_stack **b)
{
	t_stack	*node;
	int		dist_a;
	int		min;

	while (getsize(a) > 3)
	{
		dist_a = 0;
		min = get_min(a);
		node = *a;
		while (node->presorted != min)
		{
			dist_a++;
			node = node->next;
		}
		if ((getsize(a) / 2) < dist_a)
			dist_a = ((getsize(a) - dist_a));
		else
			dist_a *= -1;
		execute(a, b, dist_a, 0);
		pb(a, b);
	}
	sort3(a);
	while (*b)
		pa(a, b);
}
