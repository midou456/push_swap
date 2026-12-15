/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:26:09 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/15 10:15:38 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rrotate(t_stack **stack)
{
	t_stack	*temp;
	t_stack	*temp2;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	temp = *stack;
	while (temp->next->next != NULL)
		temp = temp->next;
	temp2 = temp->next;
	temp2->next = *stack;
	temp->next = NULL;
	*stack = temp2;
}

void	do_rra(t_stack **a, t_ops *ops)
{
	rrotate(a);
	(ops->rra)++;
	(ops->total_ops)++;
	ft_printf("rra\n");
}

void	do_rrb(t_stack **b, t_ops *ops)
{
	rrotate(b);
	(ops->rrb)++;
	(ops->total_ops)++;
	ft_printf("rrb\n");
}

void	do_rrr(t_stack **a, t_stack **b, t_ops *ops)
{
	do_rra(a, ops);
	do_rrb(b, ops);
}
