/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 09:31:19 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/15 10:18:06 by ahsebban         ###   ########.fr       */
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

int	last_in_stack(t_stack *stack)
{
	if (stack == NULL)
		exit(1);
	while (stack->next != NULL)
	{
		stack = stack->next;
	}
	return (stack->data);
}
