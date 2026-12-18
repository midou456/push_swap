/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:02:26 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/18 10:25:48 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_benchmark(t_ops ops, t_stack_info info)
{
	int	i;
	
	ft_printf("[bench] disorder:  %f%%\n", info.disorder);
	ft_printf("%d.", (int)info.disorder);
	i = (int)(info.disorder * 100);
	ft_printf("%d", (i / 10) % 10);
	ft_printf("%d%%\n", i % 10);
	ft_printf("[bench] strategy:  %s / %s\n", info.strategy_name, info.complexity);
	ft_printf("[bench] total_ops:  %d\n", ops.total_ops);
	ft_printf("[bench] sa: %d  sb:  %d  ", ops.sa, ops.sb);
	ft_printf("ss:  %d  pa: %d  pb:  %d\n", ops.ss, ops.pa, ops.pb);
	ft_printf("[bench] ra: %d  rb:  %d  rr:  %d  ", ops.ra, ops.rb, ops.rr);
	ft_printf("rra: %d  rrb:  %d  rrr:  %d\n", ops.rra, ops.rrb, ops.rrr);
}

static void	select_startegy(t_stack_info *info)
{
	if (info->disorder < 0.2)
		info->strategy = 1;
	else if (info->disorder >= 0.2 && info->disorder < 0.5)
		info->strategy = 2;
	else
		info->strategy = 3;
}

static t_stack	*sort(t_stack *stack_a, t_stack_info *info, t_ops *ops)
{
	info->strategy = 3;
	if (info->strategy == 4)
		select_startegy(info);
	if (info->strategy == 1)
	{
		info->strategy_name = "Simple";
		info->complexity = "O(n2)";
		min_simple_sort(stack_a, ops);
	}
	else if (info->strategy == 2)
	{
		info->strategy_name = "Medium";
		info->complexity = "O(n√n)";
		chunk_sort(stack_a, ops);
	}
	else if (info->strategy == 3)
	{
		info->strategy_name = "Complex";
		info->complexity = "O(nlog(n))";
		radix_sort(stack_a, ops);
	}
	return (stack_a);
}

void	push_swap(int argc, char **argv)
{
	int				bench;
	t_stack			*stack_a;
	t_stack_info	info;
	t_ops			ops;

	info = (t_stack_info){0};
	ops = (t_ops){0};
	stack_a = get_stack(argc, argv, &info);
	bench = 1;
	if (stack_a == NULL)
		return ;
	if (argc > 2)
		stack_a = sort(stack_a, &info, &ops);
	ft_printf("\n");
	if (bench == 1)
		print_benchmark(ops, info);
	free(stack_a);
	return ;
}

int	main(int argc, char **argv)
{
	if (argc < 2)
		return (0);
	push_swap(--argc, ++argv);
	return (0);
}
