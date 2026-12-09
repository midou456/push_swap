/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:23:25 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/08 18:16:18 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	ft_atoi(const char *nptr, int *error)
{
	int		i;
	int		sign;
	long	number;

	sign = 1;
	i = 0;
	if (nptr[i] == '-' || nptr[i] == '+')
		if (nptr[i++] == '-')
			sign = -1;
	number = 0;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		number = number * 10 + nptr[i] - '0';
		if (number > 2147483648)
			*error = 1;
		i++;
	}
	number = number * sign;
	if (number > 2147483647)
		*error = 1;
	return (number);
}
