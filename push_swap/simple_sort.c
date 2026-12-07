/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort_old.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:03:30 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/07 14:33:55 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	actual_place(t_stack *stack_a, int curr)
{
	int	actual_place;

	actual_place = 0;
	while (stack_a->data < curr)
	{
		actual_place++;
		stack_a = stack_a->next;
	}
	return (actual_place);
}

t_stack	*sort_from_top(t_stack *stack_a, t_ops *ops, int i)
{
	t_stack	*stack_b;
	int		j;

	stack_b = NULL;
	j = 0;
	while (j < i - 1)
	{
		do_pb(&stack_a, &stack_b, ops);
		j++;
	}
	while (stack_b != NULL)
	{
		if (stack_a->data > stack_a->next->data)
		{
			do_sa(&stack_a, ops);
		}
		do_pa(&stack_a, &stack_b, ops);
	}
	if (stack_a->data > stack_a->next->data)
		do_sa(&stack_a, ops);
	return (stack_a);
}

t_stack	*sort_from_down(t_stack *stack_a, t_ops *ops, int dist_down, int curr)
{
	int		j;
	t_stack	*stack_b;

	stack_b = NULL;
	j = 0;
	while (stack_a->data < curr)
		do_pb(&stack_a, &stack_b, ops);
	while (j < dist_down)
	{
		do_rra(&stack_a, ops);
		j++;
	}
	j = 0;
	while (j < dist_down - 1)
	{
		do_sa(&stack_a, ops);
		do_ra(&stack_a, ops);
		j++;
	}
	while (stack_b != NULL)
		do_pa(&stack_a, &stack_b, ops);
	return (stack_a);
}

t_stack	*sort(t_stack *stack_a, t_stack **key, t_ops *ops, int i)
{
	int	j;
	int	dist_top;
	int	dist_down;

	*key = (*key)->next;
	dist_top = i - actual_place(stack_a, (*key)->data) - 1;
	dist_down = stack_size(stack_a) - i;
	if (dist_top < dist_down)
		stack_a = sort_from_top(stack_a, ops, i);
	else
	{
		stack_a = sort_from_down(stack_a, ops, dist_down, (*key)->data);
		*key = stack_a;
		j = 0;
		while (j < i)
		{
			*key = (*key)->next;
			j++;
		}
	}
	return (stack_a);
}

t_stack	*simple_sort(t_stack *stack_a, t_ops *ops)
{
	t_stack	*key;
	int		size;
	int		i;

	size = stack_size(stack_a);
	key = stack_a;
	i = 1;
	while (i < size)
	{
		if (key->data > key->next->data)
		{
			stack_a = sort(stack_a, &key, ops, i);
		}
		else
		{
			key = key->next;
		}
		i++;
	}
	return (stack_a);
}