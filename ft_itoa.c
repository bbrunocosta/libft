/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 18:59:25 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/23 17:39:09 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digits(int n)
{
	int	count;

	count = 0;
	if (n == 0)
		return (1);
	if (n == -2147483648)
		return (10);
	if (n < 0)
		n *= -1;
	while (n)
	{
		n /= 10;
		count++;
	}
	return (count);
}

static unsigned int	ft_abs(int n)
{
	if (n == -2147483648)
		return ((unsigned int) n);
	else if (n < 0)
		return ((unsigned int)(-n));
	else
		return ((unsigned int) n);
}

char	*ft_itoa(int n)
{
	unsigned int	num;
	int				digits;
	char			*dest;
	char			*ptr;

	digits = count_digits(n) + (n < 0);
	dest = ft_calloc(digits + 1, sizeof(char));
	if (!dest)
		return (0);
	num = ft_abs(n);
	ptr = dest;
	if (n < 0)
		ptr[0] = '-';
	if (n == 0)
		dest[0] = '0';
	while (num)
	{
		ptr[--digits] = num % 10 + '0';
		num /= 10;
	}
	return (dest);
}
