/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:00:18 by ahsebban          #+#    #+#             */
/*   Updated: 2026/12/04 14:42:59 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	compute_disorder(t_stack *stack)
{
	t_stack	*temp;
	float	mistakes;
	float	total_pairs;

	mistakes = 0.0;
	total_pairs = 0.0;
	while (stack != NULL)
	{
		temp = stack->next;
		while (temp != NULL)
		{
			total_pairs++;
			if (stack->data > temp->data)
				mistakes++;
			temp = temp->next;
		}
		stack = stack->next;
	}
	return (mistakes / total_pairs);
}
