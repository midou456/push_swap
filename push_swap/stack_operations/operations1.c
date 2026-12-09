/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:25:03 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/09 14:53:43 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	do_sa(t_stack **a, t_ops *ops)
{
	swap(a);
	(ops->sa)++;
	(ops->total_ops)++;
	ft_printf("sa\n");
}

void	do_sb(t_stack **b, t_ops *ops)
{
	swap(b);
	(ops->sb)++;
	(ops->total_ops)++;
	ft_printf("sb\n");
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
	ft_printf("pa\n");
}

void	do_pb(t_stack **a,t_stack **b, t_ops *ops)
{
	push(b, a);
	(ops->pb)++;
	(ops->total_ops)++;
	ft_printf("pb\n");
}
