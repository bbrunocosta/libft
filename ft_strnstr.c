/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 21:56:21 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/23 17:39:27 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	l_len;

	l_len = ft_strlen((char *)little);
	if (*little == '\0')
		return ((char *) big);
	if (len == 0)
		return (NULL);
	while (*big && len >= l_len)
	{
		if (ft_strncmp(big, little, l_len) == 0)
			return ((char *) big);
		big++;
		len--;
	}
	return (NULL);
}
