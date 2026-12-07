/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:38:10 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/06 20:22:47 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	t_stack	*tmp;
	t_stack	*tmp2;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	tmp = *stack;
	while (tmp->next->next != NULL)
		tmp = tmp->next;
	tmp2 = tmp->next;
	tmp2->next = *stack;
	tmp->next = NULL;
	*stack = tmp2;
}

/*int	main(void)
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	stack_a = NULL;
	stack_b = NULL;

	stack_a = push_stack(8, stack_a);
	stack_a = push_stack(5, stack_a);
	stack_a = push_stack(6, stack_a);
	stack_a = push_stack(3, stack_a);
	stack_a = push_stack(1, stack_a);
	stack_a = push_stack(2, stack_a);

	printf("stack a: ");
	print_stack(stack_a);
	printf("\nstack b: ");
	print_stack(stack_b);

	ra;
	
	sa;
	
	printf("\nstack a: ");
	print_stack(stack_a);
	printf("\nstack b: ");
	print_stack(stack_b);

	pb;
	pb;
	pb;

	printf("\nstack a: ");
	print_stack(stack_a);
	printf("\nstack b: ");
	print_stack(stack_b);
	

	rr;

	printf("\nstack a: ");
	print_stack(stack_a);
	printf("\nstack b: ");
	print_stack(stack_b);

	rrr

	printf("\nstack a: ");
	print_stack(stack_a);
	printf("\nstack b: ");
	print_stack(stack_b);
	
	sa;

	printf("\nstack a: ");
	print_stack(stack_a);
	printf("\nstack b: ");
	print_stack(stack_b);

	pa;
	pa;
	pa;

	printf("\nstack a: ");
	print_stack(stack_a);
	printf("\nstack b: ");
	print_stack(stack_b);
	printf("\n");

	free_stack(stack_a);
	free_stack(stack_b);
	return (0);
}*/
