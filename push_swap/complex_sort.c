/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:32:49 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/15 13:32:31 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_stack(t_stack *top)
{
	while (top != NULL)
	{
		ft_printf("%d ", top->data);
		top = top->next;
	}
	ft_printf("\n");
}

int	actual_place(t_stack *stack, int elt, int a, int max)
{
	int	actual_place;

	actual_place = 0;
	if (a == 1)
	{
		while (max > 0 && stack != NULL && stack->data < elt)
		{
			actual_place++;
			stack = stack->next;
			max--;
		}
	}
	else
		while (max > 0 && stack != NULL && stack->data > elt)
		{
			actual_place++;
			stack = stack->next;
			max--;
		}
	return (actual_place);
}

void	put_elt_in_b(t_stack **stack_a, t_stack **stack_b, t_ops *ops, int max)
{
	int	j;
	int	place;
	
	place = actual_place(*stack_b, (*stack_a)->data, 0, max);
	if (place <= stack_size(*stack_b) / 2)
	{
		do_pb(stack_a, stack_b, ops);
		j = place;
		while (place > 0)
		{
			do_sb(stack_b, ops);
			if (place > 1)
				do_pa(stack_a, stack_b, ops);
			place--;
		}
		while (j > 1)
		{
			do_pb(stack_a, stack_b, ops);
			j--;
		}
	}
	else
	{
		j = stack_size(*stack_b) - place - 1;
		while (j > 0)
		{
			do_rrb(stack_b, ops);
			j--;
		}
		do_pb(stack_a, stack_b, ops);
		j = stack_size(*stack_b) - place;
		while (j > 0)
		{
			do_rb(stack_b, ops);
			j--;
		}
	}
}

void	put_elt_in_a(t_stack **stack_a, t_stack **stack_b, t_ops *ops, int max)
{
	int	j;
	int	place;

	place = actual_place(*stack_a, (*stack_b)->data, 1, max);
	if (place <= stack_size(*stack_a) / 2)
	{
		do_pa(stack_a, stack_b, ops);
		j = place;
		while (place > 0)
		{
			do_sa(stack_a, ops);
			if (place > 1)
				do_pb(stack_a, stack_b, ops);
			place--;;
		}
		while (j > 1)
		{
			do_pa(stack_a, stack_b, ops);
			j--;
		}
	}
	else
	{
		j = stack_size(*stack_a) - place - 1;
		while (j > 0)
		{
			do_rra(stack_a, ops);
			j--;
		}
		do_pa(stack_a, stack_b, ops);
		j = stack_size(*stack_a) - place;
		while (j > 0)
		{
			do_ra(stack_a, ops);
			j--;
		}
	}
}

void	merge_sort(t_stack *stack_a, t_ops *ops)
{
	ft_printf("\nstack_a before: ");
	print_stack(stack_a);
	t_stack *stack_b;
	int		i;
	int		j;
	int		k;
	int		size;
	int		div;
	int		a;

	stack_b = NULL;
	size = stack_size(stack_a);
	div = size;
	a = 1;
	i = 1;
	while (i < size)
	{
		i *= 2;
		div = div / 2 + div % 2;
		j = div;
		if (a == 1)
		{
			while (j > 0)
			{
				k = 0;
				while (stack_a != NULL && k < i / 2)
				{
					do_pb(&stack_a, &stack_b, ops);
					k++;
				}
				while (stack_a != NULL && k < i)
				{
					put_elt_in_b(&stack_a, &stack_b, ops, i);
					k++;
				}
				j--;
			}
		}
		else
		{
			while (stack_b != NULL && j > 0)
			{
				k = 0;
				while (k < i / 2)
				{
					do_pa(&stack_a, &stack_b, ops);
					k++;
				}
				while (stack_b != NULL && k < i)
				{
					put_elt_in_a(&stack_a, &stack_b, ops, i);
					k++;
				}
				j--;
			}
		}
		a = -a;
	}
	while (stack_b != NULL)
		do_pa(&stack_a, &stack_b, ops);
	ft_printf("stack_a after: ");
	print_stack(stack_a);
}
