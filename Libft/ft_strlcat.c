/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 17:26:23 by alecarde          #+#    #+#             */
/*   Updated: 2026/12/01 19:56:48 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Appends 'src' to 'dst' within size 'dstsize'; returns length.
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	i2;
	size_t	j;
	size_t	iaux;

	i = ft_strlen(dst);
	i2 = ft_strlen(src);
	j = 0;
	iaux = i;
	if (size <= i)
	{
		return (size + i2);
	}
	while (src[j] && iaux < size - 1)
	{
		dst[iaux] = src[j];
		iaux++;
		j++;
	}
	dst[iaux] = '\0';
	return (i + i2);
}
