/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 17:54:22 by agara             #+#    #+#             */
/*   Updated: 2025/02/14 16:29:49 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	char	**splitted;

	a = NULL;
	if (argc == 2)
	{
		splitted = argreplica(argv);
		if (!splitted)
			return (0);
		if (!parseargs(splitlen(splitted), splitted, &a))
			return (delsplit(splitted), 0);
		delsplit(splitted);
	}
	else
	{
		if (!parseargs(argc, argv, &a))
			return (0);
	}
	presort(&a);
	b = NULL;
	solve(&a, &b);
	delstack(&a);
	return (0);
}
