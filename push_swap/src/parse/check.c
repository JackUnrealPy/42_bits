/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 17:53:53 by agara             #+#    #+#             */
/*   Updated: 2025/02/24 13:47:15 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../headers/push_swap.h"

int	charcheck(char *arg)
{
	int		i;
	char	*str;

	str = ft_itoa(ft_atoi(arg));
	if (!str)
		return (0);
	i = -1;
	if (arg[0] == '+' || arg[0] == '-')
	{
		if (!ft_atoi(arg))
			return (free(str), 0);
		i++;
	}
	while (arg[++i])
	{
		if (!(arg[i] >= 48 && arg[i] <= 57))
			return (free(str), 0);
		if ((arg[0] != '+' && str[i] != arg[i])
			|| (arg[0] == '+' && str[i] != arg[1 + i]))
			return (free(str), 0);
	}
	return (free(str), 1);
}

static int	dupecheck(int i, int argc, char **argv)
{
	int	j;

	j = i;
	while (++j < argc)
	{
		if (ft_atoi(argv[i]) == ft_atoi(argv[j]))
			return (0);
	}
	return (1);
}

int	check(int argc, char **argv)
{
	int	i;

	i = 0;
	while (++i < argc)
	{
		if (!charcheck(argv[i]))
			return (0);
		if (!dupecheck(i, argc, argv))
			return (0);
	}
	return (1);
}
