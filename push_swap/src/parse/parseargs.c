/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parseargs.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 22:04:18 by agara             #+#    #+#             */
/*   Updated: 2025/02/24 13:40:40 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../headers/push_swap.h"

int	splitlen(char **splitted)
{
	int	res;

	if (!splitted)
		return (0);
	res = 0;
	while (splitted[res])
		res++;
	return (res);
}

void	delsplit(char **splitted)
{
	int	i;

	i = -1;
	while (splitted[++i])
		free(splitted[i]);
	free(splitted);
}

char	**argreplica(char **argv)
{
	char	*first;
	int		i;
	char	**res;
	char	**splitted;

	splitted = ft_split(argv[1], ' ');
	if (!splitted)
		return (NULL);
	if (!(splitted[0]))
		return (delsplit(splitted), NULL);
	res = malloc(sizeof(char *) * (splitlen(splitted) + 2));
	if (!res)
		return (delsplit(splitted), NULL);
	first = ft_strdup((const char *)argv[0]);
	if (!first)
		return (delsplit(splitted), free(res), NULL);
	res[0] = first;
	i = -1;
	while (splitted[++i])
		res[i + 1] = splitted[i];
	res[i + 1] = NULL;
	return (free(splitted), res);
}

static int	init(t_stack **head, int argc, char **argv)
{
	t_stack	*node;
	int		i;

	node = create_node(ft_atoi(argv[argc - 1]));
	if (!node)
		return (0);
	node->next = node;
	node->prev = node;
	node->subseq = 0;
	node->sub_id = -1;
	*head = node;
	i = 0;
	while (i < (argc - 2))
	{
		push_top(head, ft_atoi(argv[argc - 2 - i]));
		i++;
	}
	return (1);
}

int	parseargs(int len, char **argv, t_stack **a)
{
	if (len == 1)
		exit (1);
	if (!check(len, argv))
	{
		ft_putstr_fd("Error\n", 2);
		return (0);
	}
	if (len == 2)
		return (0);
	if (len == 3)
	{
		sort2(argv);
		return (0);
	}
	if (!init(a, len, argv))
		return (delstack(a), 0);
	return (1);
}
