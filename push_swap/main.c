/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 14:41:59 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/07 14:34:40 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(void)
{
	t_stack	*stack_a;
	//t_stack	*stack_b;
	t_ops	ops;

	stack_a = NULL;
	//stack_b = NULL;
	ops = (t_ops){0};

	push_stack(8, &stack_a);
	push_stack(5, &stack_a);
	push_stack(6, &stack_a);
	push_stack(10, &stack_a);
	push_stack(3, &stack_a);
	push_stack(0, &stack_a);
	push_stack(1, &stack_a);
	push_stack(7, &stack_a);
	push_stack(2, &stack_a);
	push_stack(4, &stack_a);
	push_stack(9, &stack_a);
	// for (int i = 1; i <= 99; i += 2)
	// {
	// 	push_stack(i, &stack_a);
	// }
	// for (int i = 0; i <= 100; i += 2)
	// {
	// 	push_stack(i, &stack_a);
	// }
	
	printf("stack a before: ");
	print_stack(stack_a);
	printf("\n");
	
	float d = compute_disorder(stack_a);
	
	stack_a = simple_sort(stack_a, &ops);
	
	printf("stack a after: ");
	print_stack(stack_a);
	printf("\ndisorder = %.2f%%\n", d * 100);
	printf("\ntotal_ops = %d\n", ops.total_ops);
	
	free_stack(stack_a);
}