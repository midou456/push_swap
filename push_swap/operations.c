/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:25:03 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/06 20:21:41 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_sa(t_stack **a, t_ops *ops)
{
	swap(a);
	(ops->sa)++;
	(ops->total_ops)++;
	printf("sa\n");
}

void	do_sb(t_stack **b, t_ops *ops)
{
	swap(b);
	(ops->sb)++;
	(ops->total_ops)++;
	printf("sb\n");
}

void	do_ss(t_stack **a, t_stack **b, t_ops *ops)
{
	do_sa(a, ops);
	do_sb(b, ops);
}

void	do_pa(t_stack **a, t_stack **b, t_ops *ops)
{
	push(a, b);
	(ops->pa)++;
	(ops->total_ops)++;
	printf("pa\n");
}

void	do_pb(t_stack **a,t_stack **b, t_ops *ops)
{
	push(b, a);
	(ops->pb)++;
	(ops->total_ops)++;
	printf("pb\n");
}

void	do_ra(t_stack **a, t_ops *ops)
{
	rotate(a);
	(ops->ra)++;
	(ops->total_ops)++;
	printf("ra\n");
}

void	do_rb(t_stack **b, t_ops *ops)
{
	rotate(b);
	(ops->rb)++;
	(ops->total_ops)++;
	printf("rb\n");
}

void	do_rr(t_stack **a, t_stack **b, t_ops *ops)
{
	do_ra(a, ops);
	do_rb(b, ops);
}

void	do_rra(t_stack **a, t_ops *ops)
{
	rrotate(a);
	(ops->rra)++;
	(ops->total_ops)++;
	printf("rra\n");
}

void	do_rrb(t_stack **b, t_ops *ops)
{
	rrotate(b);
	(ops->rrb)++;
	(ops->total_ops)++;
	printf("rrb\n");
}

void	do_rrr(t_stack **a, t_stack **b, t_ops *ops)
{
	do_rra(a, ops);
	do_rrb(b, ops);
}