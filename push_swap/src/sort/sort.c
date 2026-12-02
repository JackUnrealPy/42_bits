/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 17:54:00 by agara             #+#    #+#             */
/*   Updated: 2024/12/17 23:39:27 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../headers/push_swap.h"

static void	eval_match(int *bestdist_a, int *steps, int dist_a, int dist_b)
{
	if ((abs(*steps) > get_dist_rr(dist_a, dist_b)))
	{
		*bestdist_a = dist_a;
		*steps = get_dist_rr(dist_a, dist_b);
	}
}

static void	get_bestdist_a(t_stack **a, t_stack **b, int *bestdist_a, int dir)
{
	int	dist_b;
	int	dist_a;
	int	num;
	int	steps;

	dist_a = 0;
	steps = INT_MAX;
	*bestdist_a = dist_a;
	while (dist_a < abs(steps))
	{
		num = get_num_a(a, dist_a);
		if (num)
		{
			dist_b = get_dist_b(b, num, dir);
			eval_match(bestdist_a, &steps, dist_a, dist_b);
		}
		num = get_num_a(a, (-1 * dist_a));
		if (num)
		{
			dist_b = get_dist_b(b, num, dir);
			eval_match(bestdist_a, &steps, dist_a * -1, dist_b);
		}
		dist_a++;
	}
}

void	execute(t_stack **a, t_stack **b, int dist_a, int dir)
{
	int	num;
	int	dist_b;

	num = get_num_a(a, dist_a);
	dist_b = get_dist_b(b, num, dir);
	execute_rr(a, b, &dist_a, &dist_b);
	if (!dir)
	{
		rotate_by_dist(a, dist_a, 'a');
		rotate_by_dist(b, dist_b, 'b');
	}
	else
	{
		rotate_by_dist(a, dist_a, 'b');
		rotate_by_dist(b, dist_b, 'a');
	}
}

static void	brute(t_stack **a, t_stack **b, int dir)
{
	int	bestdist_a;

	get_bestdist_a(a, b, &bestdist_a, dir);
	execute(a, b, bestdist_a, dir);
}

int	solve(t_stack **a, t_stack **b)
{
	int	lss;

	if (getsize(a) == 3)
		return (sort3(a), 1);
	if (is_sorted(a))
		return (1);
	if ((getsize(a) == 4) || (getsize(a) == 5))
		return (sort5(a, b), 1);
	lss = longest_sorted_subseq(a);
	while (lss-- > 0)
	{
		brute(a, b, 0);
		pb(a, b);
	}
	while (getsize(b))
	{
		brute(b, a, 1);
		pa(a, b);
	}
	rotate_by_dist(a, get_dist_start(a), 'a');
	return (1);
}
