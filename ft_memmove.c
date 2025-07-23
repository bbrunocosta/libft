/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 18:58:47 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/23 15:51:13 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (dest > src)
	{
		d = (unsigned char *) dest + n - 1;
		s = (const unsigned char *) src + n - 1;
		while (n--)
			*d-- = *s--;
	}
	else
	{
		d = (unsigned char *) dest;
		s = (const unsigned char *) src;
		while (n--)
			*d++ = *s++;
	}
	return (dest);
}
