/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 16:29:59 by alecarde          #+#    #+#             */
/*   Updated: 2026/11/19 02:01:43 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <strings.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t			i;
	size_t			aux;
	unsigned char	*s;
	unsigned char	*d;

	i = 0;
	s = (unsigned char *) src;
	d = (unsigned char *) dest;
	aux = n - 1;
	while (i < n)
	{
		if (d > s)
		{
			d[aux] = s[aux];
			i++;
			aux--;
		}
		else
		{
			d[i] = s[i];
			i++;
		}
	}
	return ((void *)d);
}
