/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:17:50 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/08 18:20:31 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

# include "../push_swap.h"

int		ft_atoi(const char *nptr, int *error);
int		count_words(char **argv, char c);
char	**split_arguments(int argc, char **argv, int *word_count);
int		*parse_input(int argc, char **argv, int *word_count, float *disorder);

#endif