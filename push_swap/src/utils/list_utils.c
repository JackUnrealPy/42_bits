/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 17:54:50 by agara             #+#    #+#             */
/*   Updated: 2024/12/17 23:43:28 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../headers/push_swap.h"

t_stack	*create_node(int nbr)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->num = nbr;
	node->next = NULL;
	node->prev = NULL;
	node->sub_id = -1;
	node->subseq = 0;
	node->presorted = -1;
	return (node);
}

static void	delone(t_stack **head)
{
	t_stack	*temp;

	temp = NULL;
	if (((*head)->next == (*head)->prev) && ((*head)->next))
	{
		temp = (*head)->next;
		temp->next = NULL;
		temp->prev = NULL;
	}
	else if ((*head)->next)
	{
		temp = (*head)->next;
		temp->prev = (*head)->prev;
		temp = (*head)->prev;
		temp->next = (*head)->next;
	}
	free(*head);
	*head = temp;
}

void	delstack(t_stack **head)
{
	t_stack	*node;

	if (!head || !(*head))
		return ;
	while (*head)
	{
		node = (*head)->next;
		delone(head);
		*head = node;
	}
}

int	push_top(t_stack **head, int num)
{
	t_stack	*new;
	t_stack	*temp;

	new = create_node(num);
	if (!new)
		return (0);
	new->presorted = -1;
	new->prev = *head;
	new->next = (*head)->next;
	(*head)->next = new;
	temp = new->next;
	temp->prev = new;
	*head = new;
	return (1);
}

// void	printstack(t_stack **head)
// {
// 	t_stack	*bottom;

// 	if (!(*head))
// 		return ;
// 	if (!((*head)->next))
// 	{
// 		printf("%d  ",(*head)->num);
// 		printf("%d\n",(*head)->presorted);
// 		return ;
// 	}
// 	bottom = *head;
// 	while (bottom != (*head)->next)
// 	{
// 		printf("%d ", bottom->num);
// 		printf("%d ",bottom->presorted);
// 		printf("%d ",bottom->subseq);
// 		printf("%d\n",bottom->sub_id);
// 		bottom = bottom->prev;
// 	}
// 	printf("%d ", bottom->num);
// 	printf("%d ",bottom->presorted);
// 	printf("%d ",bottom->subseq);
// 	printf("%d\n",bottom->sub_id);
// 	printf("\n");
// }
