/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_arr_of_int.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:48:29 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/22 18:15:50 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
		*disorder = (float)mistakes / (float)total_pairs;
	return (0);
}

int	*parse_input(int argc, char **argv, t_stack_info *info)
{
	char	**words;
	int		*arr;

	parse_options(&argc, &argv, info);
	if (*argv == NULL || argc == 0)
		exit(1);
	words = split_arguments(argc, argv, &(info->word_count));
	if (words == NULL)
		return (NULL);
	arr = convert_words_to_int(words, info->word_count);
	if (arr == NULL)
		return (NULL);
	if (has_duplicates(arr, info->word_count, &(info->disorder)) == 1)
		return (free(arr), NULL);
	return (arr);
}
