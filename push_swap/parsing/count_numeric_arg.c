/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_numeric_arg.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 10:52:54 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/08 18:16:10 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static int	is_valid_numeric_arg(char **argv, char *ptr, char c, int *counter)
{
	if (*ptr == '\0' && *counter == 0)
		return (-1);
	if (*ptr == '\0')
		return (0);
	if (ptr == *argv || *(ptr - 1) == c)
		(*counter)++;
	if (!(*ptr >= '0' && *ptr <= '9'))
	{
		if (ptr == *argv && (*ptr == '+' || *ptr == '-'))
		{
			if (!(*(ptr + 1) >= '0' && *(ptr + 1) <= '9'))
				return (-1);
		}
		else if ((*ptr == '+' || *ptr == '-'))
		{
			if (!(*(ptr - 1) == c)
				|| !(*(ptr + 1) >= '0' && *(ptr + 1) <= '9'))
				return (-1);
		}
		else
			return (-1);
	}
	return (1);
}

static int	loop_word(char **argv, char *ptr, char c, int *counter)
{
	int	is_valid;

	while (*ptr)
	{
		while (*ptr == c)
			ptr++;
		is_valid = is_valid_numeric_arg(argv, ptr, c, counter);
		if (is_valid == -1)
			return (-1);
		if (is_valid == 0)
			break ;
		ptr++;
	}
	if (*counter == 0)
		return (-1);
	return (1);
}

int	count_words(char **argv, char c)
{
	char	*ptr;
	int		counter;
	int		total;

	total = 0;
	while (*argv)
	{
		ptr = *argv;
		counter = 0;
		if (loop_word(argv, ptr, c, &counter) == -1)
			return (-1);
		total += counter;
		argv++;
	}
	return (total);
}
