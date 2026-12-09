/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   creat_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:38:44 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/09 19:46:17 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static t_stack	*creat_stack(int *arr, int numberof_elements)
{
	t_stack	*stack_a;
	t_stack	*head;
	t_stack	*tmp;
	int		i;

	if (numberof_elements <= 0)
		return (free(arr), NULL);
	stack_a = malloc ((size_t)numberof_elements * sizeof(t_stack));
	if (stack_a == NULL)
		return (free(arr), NULL);
	head = stack_a;
	i = 0;
	while (i < numberof_elements)
	{
		tmp = stack_a;
		stack_a->data = arr[i];
		stack_a = stack_a + 1;
		tmp->next = stack_a;
		i++;
	}
	tmp->next = NULL;
	return (free(arr), head);
}

t_stack	*get_stack(int argc, char **argv, t_stack_info *info)
{
	int		*arr;
	t_stack	*stack_a;

	if (info == NULL || argv == NULL || argc <= 0)
		return (NULL);
	arr = parse_input(argc, argv, &(info->word_count), &(info->disorder));
	if (arr == NULL)
		return (NULL);
	stack_a = creat_stack(arr, info->word_count);
	if (stack_a == NULL)
		return (NULL);
	return (stack_a);
}
