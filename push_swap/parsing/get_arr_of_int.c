/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_arr_of_int.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahsebban <ahsebban@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:48:29 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/09 18:01:09 by ahsebban         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static void	free_words(char **words)
{
	char	**start;

	start = words;
	while (*words != NULL)
	{
		free(*words);
		(words)++;
	}
	free(start);
}

static int	*convert_words_to_int(char **words, int words_nb)
{
	int	i;
	int	*arr;
	int	error;

	if (words == NULL)
		return (NULL);
	arr = malloc (sizeof(int) * words_nb);
	if (arr == NULL)
		return (free_words(words), NULL);
	i = 0;
	error = 0;
	while (i < words_nb)
	{
		arr[i] = ft_atoi(words[i], &error);
		if (error == 1)
			return (free_words(words), free(arr), NULL);
		i++;
	}
	return (free_words(words), arr);
}

static int	has_duplicates(int *arr, int words_nb, float *disorder)
{
	int	i;
	int	j;
	int	mistakes;
	int	total_pairs;

	i = 0;
	mistakes = 0;
	total_pairs = 0;
	while (i < words_nb)
	{
		j = i + 1;
		while (j < words_nb)
		{
			if (arr[i] == arr[j])
				return (1);
			total_pairs += 1;
			if (arr[i] > arr[j])
				mistakes += 1;
			j++;
		}
		i++;
	}
	if (total_pairs != 0)
		*disorder = ((float)mistakes / (float)total_pairs) * 100;
	return (0);
}

int	*parse_input(int argc, char **argv, int *words_nb, float *disorder)
{
	char	**words;
	int		*arr;

	words = split_arguments(argc, argv, words_nb);
	if (words == NULL)
		return (NULL);
	arr = convert_words_to_int(words, *words_nb);
	if (arr == NULL)
		return (NULL);
	if (has_duplicates(arr, *words_nb, disorder) == 1)
		return (free(arr), NULL);
	return (arr);
}
