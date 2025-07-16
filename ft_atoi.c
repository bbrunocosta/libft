/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 14:56:41 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/23 16:09:29 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_isspace(int c)
{
	return (
		c == ' '
		|| c == '\f'
		|| c == '\n'
		|| c == '\r'
		|| c == '\t'
		|| c == '\v'
	);
}

int	ft_atoi(const char *nptr)
{
	int	acumulator;
	int	is_negative;

	is_negative = 1;
	acumulator = 0;
	while (ft_isspace(*nptr))
	{
		nptr++;
	}
	if (*nptr == '-')
	{
		is_negative = -1;
		nptr++;
	}
	else if (*nptr == '+')
	{
		nptr++;
	}	
	while (ft_isdigit(*nptr))
	{
		acumulator = acumulator * 10 + (*nptr - '0');
		nptr++;
	}
	return (acumulator * is_negative);
}
