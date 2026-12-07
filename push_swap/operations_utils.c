/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 09:31:19 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/05 14:39:38 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_stack(t_stack *top)
{
	while (top != NULL)
	{
		printf("%d ", top->data);
		top = top->next;
	}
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


void	free_stack(t_stack *stack)
{
	t_stack	*temp;
	
	while(stack != NULL)
	{
		temp = stack;
		stack = stack->next;
		free(temp);
	}
	temp = NULL;
}

int	pop(t_stack **stack)
{
	t_stack	*node;
	int		data;
	
	if (*stack == NULL)
		exit(1);
	data = (*stack)->data;
	node = *stack;
	*stack = (*stack)->next;
	free(node);
	node = NULL;
	return (data);
}

void	push_stack(int data, t_stack **top)
{
	t_stack *newNode;
	newNode = malloc(sizeof(*newNode));
	if (newNode == NULL)
		exit(1);
	newNode->data = data;
	newNode->next = *top;
	*top = newNode;
}
