/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 13:47:51 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/17 16:57:15 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

// static void	print_stack(t_stack *top)
// {
// 	while (top != NULL)
// 	{
// 		ft_printf("%d ", top->data);
// 		top = top->next;
// 	}
// 	ft_printf("\n");
// }

int	ft_compute_bits(int n)
{
	int	bits;
	
	bits = 1;
	while (n / 2 > 0)
	{
		n /= 2;
		bits++;
	}
	return (bits);
}

void	sort_by_bit(t_stack **stack_a, t_stack **stack_b, t_ops *ops, int bit)
{
	int	i;
	int	shift_by_bit;
	int	size;
	
	i = 0;
	size = stack_size(*stack_a);
	while (i < size)
	{
		shift_by_bit = (*stack_a)->rank >> bit;
		if ((shift_by_bit & 1) == 1)
			do_ra(stack_a, ops);
		else
			do_pb(stack_a, stack_b, ops);
		i++;
	}
	while (*stack_b != NULL)
		do_pa(stack_a, stack_b, ops);
		
}

void	radix_sort(t_stack *stack_a, t_ops *ops)
{
	// ft_printf("\nstack_a before: ");
	// print_stack(stack_a);
	t_stack	*stack_b;
	int		max_bits;
	int		bit;
	int		size;
	
	stack_b = NULL;
	size = stack_size(stack_a);
	assign_ranks(stack_a);
	max_bits = ft_compute_bits(size - 1);
	bit = 0;
	while (bit < max_bits)
	{
		sort_by_bit(&stack_a, &stack_b, ops, bit);
		bit++;
	}
	// ft_printf("stack_a after: ");
	// print_stack(stack_a);
}
