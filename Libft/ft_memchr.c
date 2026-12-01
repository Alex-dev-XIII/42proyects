/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 15:38:30 by alecarde          #+#    #+#             */
/*   Updated: 2026/12/01 19:55:05 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Scans 'n' bytes for byte 'c'; returns pointer or NULL.
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*str;

	str = (unsigned char *) s;
	i = 0;
	while (i < n)
	{
		if (str[i] == (unsigned char) c)
		{
			return ((void *)&str[i]);
		}
		i++;
	}
	return (0);
}
