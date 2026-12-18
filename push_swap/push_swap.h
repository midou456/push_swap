/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 09:40:50 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/17 17:08:44 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

# include "parsing/parsing.h"
# include "ft_printf/ft_printf.h"

typedef struct s_stack
{
	int	data;
	int	rank;
	struct s_stack *next;
}	t_stack;

typedef struct s_ops
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total_ops;
}	t_ops;

typedef struct s_stack_info
{
	float	disorder;
	int		word_count;
	int		strategy;
	int		strategy_flags[4];
	int		bench;
	int		index;
	char	*strategy_name;
	char	*complexity;
}	t_stack_info;

typedef enum en_strategy
{
	simple,
	medium,
	complex,
	adaptive
}	t_en_strategy;

t_stack	*get_stack(int argc, char **argv, t_stack_info *info);

void	min_simple_sort(t_stack *stack_a, t_ops *ops);
void	chunk_sort(t_stack *stack_a, t_ops *ops);
void	merge_sort(t_stack *stack_a, t_ops *ops);
void	sort_merge(t_stack *a, t_ops *ops);
void	radix_sort(t_stack *stack_a, t_ops *ops);

int		stack_size(t_stack *stack);
int		last_in_stack(t_stack *stack);
void	assign_ranks(t_stack *stack_a);

void	push(t_stack **stack_to_push, t_stack **stack_to_pop);
void	swap(t_stack **stack);
void	rotate(t_stack **stack);
void	rrotate(t_stack **stack);

void	do_sa(t_stack **a, t_ops *ops);
void	do_sb(t_stack **b, t_ops *ops);
void	do_ss(t_stack **a, t_stack **b, t_ops *ops);
void	do_pa(t_stack **a, t_stack **b, t_ops *ops);
void	do_pb(t_stack **a,t_stack **b, t_ops *ops);
void	do_ra(t_stack **a, t_ops *ops);
void	do_rb(t_stack **b, t_ops *ops);
void	do_rr(t_stack **a, t_stack **b, t_ops *ops);
void	do_rra(t_stack **a, t_ops *ops);
void	do_rrb(t_stack **b, t_ops *ops);
void	do_rrr(t_stack **a, t_stack **b, t_ops *ops);

#endif
