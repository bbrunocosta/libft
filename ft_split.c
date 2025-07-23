/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 22:33:01 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/23 17:37:26 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	free_str(char **s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		free(s[i]);
		i++;
	}
	free(s);
}

static int	fill_split(char **split, size_t w_count, char *start, char c)
{
	size_t	i;
	char	*w_end;

	i = 0;
	while (i < w_count)
	{		
		while (*start == c)
			start++;
		w_end = start;
		while (*w_end && *w_end != c)
			w_end++;
		split[i] = ft_calloc(w_end - start + 1, sizeof(char));
		if (!split[i])
		{
			free_str(split);
			return (0);
		}
		ft_memcpy(split[i], start, w_end - start);
		start = w_end;
		i++;
	}
	return (1);
}

static size_t	count_words(char const *s, char c)
{
	size_t	w_count;

	w_count = 0;
	while (*s)
	{
		if (*s != c && (*(s + 1) == c || *(s + 1) == '\0'))
			w_count++;
		s++;
	}
	return (w_count);
}

char	**ft_split(char const *s, char c)
{
	size_t	w_count;
	char	**split;

	if (!s)
		return (0);
	w_count = count_words(s, c);
	split = ft_calloc(w_count + 1, sizeof(char *));
	if (!split)
		return (0);
	if (!fill_split(split, w_count, (char *)s, c))
		return (0);
	return (split);
}
