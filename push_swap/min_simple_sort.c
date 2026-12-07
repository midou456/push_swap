/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   min_simple_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:19:02 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/07 18:58:18 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_min_elt(t_stack *stack)
{
	int	min;

	if (stack == NULL)
		exit(1);
	if (stack->next == NULL)
		return (stack->data);
	min = stack->data;
	stack = stack->next;
	while (stack != NULL)
	{
		if (stack->data < min)
			min = stack->data;
		stack = stack->next;
	}
	return (min);
}

int	distance_from_top(t_stack *stack, int elt)
{
	int	dist;

	dist = 0;
	while (stack != NULL)
	{
		if (stack->data == elt)
			return (dist);
		dist++;
		stack = stack->next;
	}
	return (-1);
}

t_stack	*min_simple_sort(t_stack *stack_a, t_ops *ops)
{
	t_stack	*stack_b;
	int		size;
	int		min;
	int		d_top;
	int		d_down;
	int		i;

	stack_b = NULL;
	size = stack_size(stack_a);
	i = 0;
	while (i < size - 1)
	{
		min = stack_min_elt(stack_a);
		d_top = distance_from_top(stack_a, min);
		d_down = stack_size(stack_a) - d_top;
		if (d_top <= d_down)
		{
			while (stack_a->data != min)
				do_ra(&stack_a, ops);
			do_pb(&stack_a, &stack_b, ops);
		}
		else
		{
			while (stack_a->data != min)
				do_rra(&stack_a, ops);
			do_pb(&stack_a, &stack_b, ops);
		}
		i++;
	}
	while (stack_b != NULL)
		do_pa(&stack_a, &stack_b, ops);
	return (stack_a);
}
