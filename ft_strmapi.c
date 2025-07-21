/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 18:04:45 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/21 18:05:32 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*start;
	char	*current;

	if (!s || !f)
		return (0);
	start = ft_strdup(s);
	if (!start)
		return (0);
	current = start;
	while (*current)
	{
		*current = f(current - start, *current);
		current++;
	}
	return (start);
}
