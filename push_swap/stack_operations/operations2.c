/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:25:12 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/15 10:15:54 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate(t_stack **stack)
{
	t_stack	*temp;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	temp = *stack;
	while (temp->next != NULL)
		temp = temp->next;
	temp->next = *stack;
	temp = temp->next;
	*stack = (*stack)->next;
	temp->next = NULL;
}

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

