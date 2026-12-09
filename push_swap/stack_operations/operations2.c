/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:25:12 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/09 14:54:04 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	do_ra(t_stack **a, t_ops *ops)
{
	rotate(a);
	(ops->ra)++;
	(ops->total_ops)++;
	ft_printf("ra\n");
}

void	do_rb(t_stack **b, t_ops *ops)
{
	rotate(b);
	(ops->rb)++;
	(ops->total_ops)++;
	ft_printf("rb\n");
}

void	do_rr(t_stack **a, t_stack **b, t_ops *ops)
{
	do_ra(a, ops);
	do_rb(b, ops);
}
