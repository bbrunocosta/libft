/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 22:10:30 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/23 15:32:22 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_contains(char const *s, char c)
{
	while (*s)
	{
		if (*s == c)
			return (1);
		s++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*start;
	char	*end;
	char	*dest;
	char	*dest_start;

	if (!s1 || !set)
		return (0);
	start = (char *)s1;
	end = (char *)s1 + ft_strlen(s1) - 1;
	while (*start && ft_contains(set, *start))
		start++;
	while (end >= start && ft_contains(set, *end))
		end--;
	dest = ft_calloc(end - start + 2, sizeof(char));
	if (!dest)
		return (0);
	dest_start = dest;
	while (start <= end)
		*dest++ = *start++;
	*dest = '\0';
	return (dest_start);
}
