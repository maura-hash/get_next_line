/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/05 14:40:04 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/20 16:14:45 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

static void	free_all(char **result, int count)
{
	while (count > 0)
	{
		count--;
		free(result[count]);
	}
	free(result);
}

static int	count_words(char const *s, char c)
{
	int	count;
	int	i;

	if (!s)
		return (0);
	count = 0;
	i = 0;
	while (s[i])
	{
		if (i == 0)
		{
			if (s[i] != c)
				count++;
		}
		else if (s[i] != c && s[i - 1] == c)
			count++;
		i++;
	}
	return (count);
}

static char	*get_word(char const *s, char c, int *i)
{
	int	start;
	int	len;

	while (s[*i] == c)
		(*i)++;
	start = *i;
	while (s[*i] && s[*i] != c)
		(*i)++;
	len = *i - start;
	return (ft_substr(s, start, len));
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		i;
	int		total_words;
	int		current_word;

	current_word = 0;
	i = 0;
	if (!s)
		return (0);
	total_words = count_words(s, c);
	result = malloc((total_words + 1) * sizeof(char *));
	if (!result)
		return (0);
	while (current_word < total_words)
	{
		result[current_word] = get_word(s, c, &i);
		if (!result[current_word])
		{
			free_all(result, current_word);
			return (0);
		}
		current_word++;
	}
	result[current_word] = 0;
	return (result);
}
