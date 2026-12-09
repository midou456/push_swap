/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:56:41 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/09 19:48:30 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	assign_ranks(t_stack *stack_a)
{
	t_stack	*cur;
	t_stack	*cmp;
	int		rank;

	cur = stack_a;
	while (cur != NULL)
	{
		rank = 0;
		cmp = stack_a;
		while (cmp != NULL)
		{
			if (cmp->data < cur->data)
				rank++;
			cmp = cmp->next;
		}
		cur->rank = rank;
		cur = cur->next;
	}
}

static int  ft_sqrt(int n)
{
    int i;

    i = 1;
    while (i * i <= n)
    {
        i++;
    }
    return (i - 1);
}

static void	push_chunks_to_b(t_stack **a, t_stack **b, int chunk, t_ops *ops)
{
	int	pushed;

	pushed = 0;
	while (*a != NULL)
	{
		if ((*a)->rank <= pushed + chunk)
		{
			do_pb(a, b, ops);
			if ((*b)->rank < pushed)
				do_rb(b, ops);
			pushed++;
		}
		else
			do_ra(a, ops);
	}
}

static int	find_max_rank_pos(t_stack *stack_b, int *out_max)
{
	int	pos;
	int	max_pos;
	int	max_rank;

	pos = 0;
	max_pos = 0;
	max_rank = stack_b->rank;
	while (stack_b != NULL)
	{
		if (stack_b->rank > max_rank)
		{
			max_rank = stack_b->rank;
			max_pos = pos;
		}
		stack_b = stack_b->next;
		pos++;
	}
	if (out_max != NULL)
		*out_max = max_rank;
	return (max_pos);
}

static void	pull_sorted_to_a(t_stack **stack_a, t_stack **stack_b, t_ops *ops)
{
	int	size;
	int	pos;
	int	steps;

	while (*stack_b != NULL)
	{
		size = stack_size(*stack_b);
		pos = find_max_rank_pos(*stack_b, NULL);
		if (pos <= size / 2)
		{
			steps = pos;
			while (steps-- > 0)
				do_rb(stack_b, ops);
		}
		else
		{
			steps = size - pos;
			while (steps-- > 0)
				do_rrb(stack_b, ops);
		}
		do_pa(stack_a, stack_b, ops);
	}
}

void	chunk_sort(t_stack *stack_a, t_ops *ops)
{
    t_stack *stack_b;
	int	n;
    
    stack_b = NULL;
	if (stack_a == NULL)
		return ;
	n = stack_size(stack_a);
	if (n <= 1)
		return ;
	assign_ranks(stack_a);
	push_chunks_to_b(&stack_a, &stack_b, ft_sqrt(n), ops);
	pull_sorted_to_a(&stack_a, &stack_b, ops);
}
