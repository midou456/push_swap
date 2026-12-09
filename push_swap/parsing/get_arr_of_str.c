/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_arr_of_str.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 23:51:07 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/08 18:16:26 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static void	free_split(char **words, int index)
{
	while (index > 0)
		free(words[--index]);
	free(words);
}

static char	*extract_word(const char *str, int *index, char delimiter)
{
	int		i;
	char	*new_str;
	char	*start;

	if (str == NULL)
		return (NULL);
	while (*(str + (*index)) != '\0' && *(str + (*index)) == delimiter)
		(*index)++;
	i = *index;
	while (*(str + *index) != '\0' && *(str + *index) != delimiter)
		(*index)++;
	new_str = malloc (*index - i + 1);
	if (new_str == NULL)
		return (NULL);
	start = new_str;
	while (i < *index)
	{
		*start = str[i++];
		start++;
	}
	while (str[*index] != '\0' && str[*index] == ' ')
		(*index)++;
	if (str[*index] == '\0')
		*index = -1;
	return (*start = '\0', new_str);
}

static char	**split(int argc, char **argv, char c, int words_counter)
{
	int		index;
	int		i;
	int		j;
	char	**words;

	if (words_counter == -1)
		return (NULL);
	words = malloc (sizeof(char *) * ((size_t)(words_counter) + 1));
	if (words == NULL)
		return (NULL);
	index = 0;
	i = 0;
	j = 0;
	while (index < words_counter && j < argc)
	{
		words[index] = extract_word(argv[j], &i, c);
		if (words[index++] == NULL)
			return (free_split(words, --index), NULL);
		if (i == -1)
		{
			i = 0;
			j++;
		}
	}
	return (words[index] = NULL, words);
}

char	**split_arguments(int argc, char **argv, int *word_count)
{
	char	**words;

	*word_count = count_words(argv, ' ');
	words = split(argc, argv, ' ', *word_count);
	if (words == NULL)
		return (NULL);
	return (words);
}
