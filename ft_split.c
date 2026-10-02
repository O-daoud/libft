/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/28 20:59:44 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/02 20:43:56 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	count;

	count = 0;
	i = 0;
	if (s[0] != c && s[0] != '\0')
		count = 1;
	while (s[i] != '\0')
	{
		if (s[i] == c && s[i + 1] != c && s[i + 1] != '\0')
			count++;
		i++;
	}
	return (count);
}

static void	free_all(char **words, int num_words)
{
	int	i;

	i = 0;
	while (i < num_words)
	{
		free(words[i]);
		i++;
	}
	free(words);
}

static int	allocate_word(char *s, char **words, int *indices, int j)
{
	words[j] = ft_substr(s, indices[0], indices[1] - indices[0] + 1);
	if (!words[j])
		return (free_all(words, j), 0);
	return (1);
}

static int	fill(char *s, char **words, char c, int index)
{
	int	indices[2];
	int	i;
	int	j;

	i = 0;
	j = 0;
	indices[0] = index;
	while (s[i] != '\0')
	{
		if (s[i] != c && (s[i + 1] == c || !s[i + 1]))
			indices[1] = i;
		if (s[i] == c && s[i + 1] != c && s[i + 1] != '\0')
		{
			if (!allocate_word(s, words, indices, j++))
				return (0);
			indices[0] = i + 1;
		}
		i++;
	}
	if (s[0] != '\0' && !allocate_word(s, words, indices, j++))
		return (0);
	return (words[j] = NULL, 1);
}

char	**ft_split(char const *s, char c)
{
	char	**words;
	char	*s1;
	char	set[2];

	if (!s)
		return (NULL);
	set[0] = c;
	set[1] = '\0';
	s1 = ft_strtrim(s, set);
	if (!s1)
		return (NULL);
	words = malloc((count_words(s1, c) + 1) * sizeof(char *));
	if (!words)
		return (free(s1), NULL);
	if (!fill(s1, words, c, 0))
		return (free(s1), NULL);
	free(s1);
	return (words);
}