/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:38:10 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/02 20:48:18 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	stack_size(t_node *stack)
{
	int	size;

	size = 0;
	while (stack != NULL)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

void	print(t_node *top)
{
	while (top != NULL)
	{
		printf("%d ", top->data);
		top = top->next;
	}
}

void	free_stack(t_node *stack)
{
	t_node	*temp;
	
	while(stack != NULL)
	{
		temp = stack;
		stack = stack->next;
		free(temp);
	}
	temp = NULL;
}

t_node	*pop(t_node *stack)
{
	t_node	*node;
	
	if (stack == NULL)
		return (stack);
	node = stack;
	stack = stack->next;
	free(node);
	node = NULL;
	return (stack);
}

t_node	*push_stack(int data, t_node *top)
{
	t_node *newNode;
	newNode = malloc(sizeof(*newNode));
	if (newNode == NULL)
		exit(1);
	newNode->data = data;
	newNode->next = top;
	top = newNode;
	return (top);
}

void	push(t_node **stack_to_push, t_node **stack_to_pop)
{
	t_node	*node;
	int		data;

	if (*stack_to_pop == NULL)
		return;
	node = *stack_to_pop;
	*stack_to_push = push_stack(node->data, *stack_to_push);
	*stack_to_pop = pop(*stack_to_pop);
}

void	swap(t_node **stack)
{
	t_node	*temp1;
	int		data1;

	if (stack_size(*stack) < 2)
		return;
	temp1 = *stack;
	data1 = temp1->data;
	temp1->data = temp1->next->data;
	temp1->next->data = data1;
}

void	rotate(t_node **stack)
{
	t_node	*temp;
	t_node	*temp2;

	if (*stack == NULL)
		return;
	temp = *stack;
	temp2 = malloc(sizeof(t_node));
	if (temp2 == NULL)
		exit(1);
	temp2->data = temp->data;
	temp2->next = NULL;
	while (temp->next != NULL)
	{
		temp = temp->next;
	}
	temp->next = temp2;
	*stack = pop(*stack);
}

void	reverse_rotate(t_node **stack)
{
	t_node	*last;
	t_node	*prev;
	int		data;

	if (*stack == NULL || (*stack)->next == NULL)
		return;
	last = *stack;
	prev = NULL;
	while (last->next != NULL)
	{
		prev = last;
		last = last->next;
	}
	data = last->data;
	free(prev->next);
	prev->next = NULL;
	*stack = push_stack(data, *stack);
}

int	main(void)
{
	t_node	*stack_a;
	t_node	*stack_b;

	stack_a = NULL;
	stack_b = NULL;

	stack_a = push_stack(8, stack_a);
	stack_a = push_stack(5, stack_a);
	stack_a = push_stack(6, stack_a);
	stack_a = push_stack(3, stack_a);
	stack_a = push_stack(1, stack_a);
	stack_a = push_stack(2, stack_a);

	printf("stack a: ");
	print(stack_a);
	printf("\nstack b: ");
	print(stack_b);
	
	/* Exec sa */
	swap(&stack_a);
	
	printf("\nstack a: ");
	print(stack_a);
	printf("\nstack b: ");
	print(stack_b);
	
	/* Exec pb pb pb */
	push(&stack_b, &stack_a);
	push(&stack_b, &stack_a);
	push(&stack_b, &stack_a);

	printf("\nstack a: ");
	print(stack_a);
	printf("\nstack b: ");
	print(stack_b);
	
	/* Exec ra rb (equiv. to rr) */
	rotate(&stack_a);
	rotate(&stack_b);

	printf("\nstack a: ");
	print(stack_a);
	printf("\nstack b: ");
	print(stack_b);
	
	/* Exec rra rrb (equiv. to rrr) */
	reverse_rotate(&stack_a);
	reverse_rotate(&stack_b);

	printf("\nstack a: ");
	print(stack_a);
	printf("\nstack b: ");
	print(stack_b);
	
	/* Exec sa */
	swap(&stack_a);

	printf("\nstack a: ");
	print(stack_a);
	printf("\nstack b: ");
	print(stack_b);
	
	/* Exec pa pa pa */
	push(&stack_a, &stack_b);
	push(&stack_a, &stack_b);
	push(&stack_a, &stack_b);

	printf("\nstack a: ");
	print(stack_a);
	printf("\nstack b: ");
	print(stack_b);
	printf("\n");

	free_stack(stack_a);
	free_stack(stack_b);
	return (0);
}
