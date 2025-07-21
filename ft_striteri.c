/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 18:05:18 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/21 19:04:40 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	char	*start;

	if (!s || !f)
		return ;
	start = s;
	while (*s)
	{
		f(s - start, s);
		s++;
	}
}
