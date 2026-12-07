/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 09:40:50 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/07 20:31:02 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

# include <stdio.h>

// # define pa push(&stack_a, &stack_b); printf("pa\n");
// #define pb push(&stack_b, &stack_a); printf("pb\n");
// #define sa swap(&stack_a); printf("sa\n");
// #define sb swap(&stack_b); printf("sb\n");
// #define ra rotate(&stack_a, "ra"); printf("ra\n");
// #define rb rotate(&stack_b); printf("rb\n");
// #define rr rotate(&stack_a); rotate(&stack_b); printf("rr\n");
// #define rra rrotate(&stack_a); printf("rra\n");
// #define rrb rrotate(&stack_b); printf("rrb\n");
// #define rrr rrotate(&stack_a); rrotate(&stack_b); printf("rrr\n");


typedef struct s_stack
{
	int	data;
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

t_stack	*min_simple_sort(t_stack *stack_a, t_ops *ops);
//t_stack	*simple_sort(t_stack *stack_a, t_ops *ops);
float 	compute_disorder(t_stack *stack);

int		stack_size(t_stack *stack);
void	free_stack(t_stack *stack);
int		pop(t_stack **stack);
void	push_stack(int data, t_stack **top);//for testing only

void	print_stack(t_stack *top);//for testing only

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
