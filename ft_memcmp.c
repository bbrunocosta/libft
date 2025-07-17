/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 21:43:17 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/17 20:42:37 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*os1;
	const unsigned char	*os2;

	os1 = s1;
	os2 = s2;
	while (n--)
	{
		if (*os1 != *os2)
			return ((int)(*os1 - *os2));
		os1++;
		os2++;
	}
	return (0);
}
