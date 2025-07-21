/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 21:13:30 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/21 20:35:25 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	const char	*s_start;

	s_start = src;
	if (size != 0)
	{
		while (--size && *src)
			*dst++ = *src++;
		*dst = '\0';
	}
	while (*src++)
		;
	return (src - s_start - 1);
}
