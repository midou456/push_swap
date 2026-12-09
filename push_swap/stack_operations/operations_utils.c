/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 09:31:19 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/09 20:00:45 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push(t_stack **stack_to_push, t_stack **stack_to_pop)
{
	t_stack	*temp;

	if (*stack_to_pop == NULL)
		return ;
	temp = *stack_to_pop;
	*stack_to_pop = (*stack_to_pop)->next;
	temp->next = *stack_to_push;
	*stack_to_push = temp;
}

void	swap(t_stack **stack)
{
	t_stack	*temp1;
	int		data1;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	temp1 = *stack;
	data1 = temp1->data;
	temp1->data = temp1->next->data;
	temp1->next->data = data1;
}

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

int	stack_size(t_stack *stack)
{
	int	size;

	if (stack == NULL)
		return (0);
	size = 0;
	while (stack != NULL)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}
