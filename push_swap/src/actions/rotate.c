/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 17:53:27 by agara             #+#    #+#             */
/*   Updated: 2024/12/17 22:02:26 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../headers/push_swap.h"

void	rra(t_stack **a)
{
	*a = (*a)->next;
	write(1, "rra\n", 4);
}

void	rrb(t_stack **b)
{
	*b = (*b)->next;
	write(1, "rrb\n", 4);
}

void	ra(t_stack **a)
{
	*a = (*a)->prev;
	write(1, "ra\n", 3);
}

void	rb(t_stack **b)
{
	*b = (*b)->prev;
	write(1, "rb\n", 3);
}
