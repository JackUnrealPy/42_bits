/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 23:23:45 by agara             #+#    #+#             */
/*   Updated: 2025/02/14 16:18:19 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_stack
{
	int				num;
	int				presorted;
	int				subseq;
	int				sub_id;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

// actions
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **a);
void	rra(t_stack **b);
void	rrb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
void	rrr(t_stack **a, t_stack **b);
void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);

//  libft
int		abs(int num);
void	ft_putstr_fd(char *str, int fd);
int		ft_atoi(const char *str);
char	*ft_itoa(int n);
char	**ft_split(char const *s, char c);
void	delsplit(char **splitted);
int		splitlen(char **splitted);
char	*ft_strdup(const char *str);

//  utils
void	insert(t_stack **new, t_stack **to);
t_stack	*get_max(t_stack **a);
t_stack	*create_node(int nbr);
int		push_top(t_stack **head, int num);
t_stack	*cut(t_stack	**from);
int		getsize(t_stack **stack);
void	delstack(t_stack **head);
void	rotate_by_dist(t_stack **stack, int amount, char name);
int		get_dist_rr(int dist_a, int dist_b);
int		get_dist_start(t_stack **b);
int		get_num_a(t_stack **a, int dist);
int		get_dist_b(t_stack **b, int num, int dir);
void	execute_rr(t_stack **a, t_stack **b, int *dist_a, int *dist_b);

// error check
int		check(int argc, char **argv);
int		charcheck(char *arg);
int		is_sorted(t_stack **a);
int		parseargs(int len, char **argv, t_stack **a);
char	**argreplica(char **argv);

// sort
void	sort2(char **argv);
int		solve(t_stack **a, t_stack **b);
void	execute(t_stack **a, t_stack **b, int dist_a, int dir);
int		compare(int num, t_stack **stack, int dir);
void	sort3(t_stack **a);
void	sort5(t_stack **a, t_stack **b);
void	presort(t_stack **a);
int		longest_sorted_subseq(t_stack **a);

#endif