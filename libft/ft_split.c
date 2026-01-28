/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 22:28:43 by mvignes           #+#    #+#             */
/*   Updated: 2026/01/27 15:20:40 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	t(char c)
{
	if (c == ' ' || (c >= 9 && c <= 13))
		return (0);
	return (1);
}

static int	count_words(char const *s)
{
	int	count;
	int	i;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		if (t(s[i]) == 1 && (t(s[i + 1]) == 0 || s[i + 1] == '\0'))
			count++;
		i++;
	}
	return (count);
}

static int	split(char **total_words, char const *s, int nb_words)
{
	int	i;
	int	start;

	i = 0;
	start = 0;
	while (s[i])
	{
		if (s[i] && t(s[i]) == 0)
			start = i + 1;
		if (t(s[i]) == 1 && (t(s[i + 1]) == 0 || s[i + 1] == '\0'))
		{
			total_words[nb_words] = malloc(sizeof(char) * (i - start + 2));
			if (!total_words[nb_words])
			{
				while (nb_words-- > 0)
					free(total_words[nb_words]);
				return (0);
			}
			ft_strlcpy(total_words[nb_words], &s[start], (i - start + 2));
			nb_words++;
		}
		i++;
	}
	total_words[nb_words] = 0;
	return (1);
}

char	**ft_split(char const *s)
{
	char	**total_words;
	int		nb_words;
	int		size;

	if (!s)
		return (0);
	size = count_words(s);
	total_words = malloc(sizeof(char *) * (size + 1));
	if (!total_words)
		return (0);
	nb_words = 0;
	if (!split(total_words, s, nb_words))
		return (0);
	return (total_words);
}
