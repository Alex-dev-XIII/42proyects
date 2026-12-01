/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 15:47:26 by alecarde          #+#    #+#             */
/*   Updated: 2026/12/01 19:55:16 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Compares the first 'n' bytes of two memory areas.
#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	int				v;
	unsigned char	*str;
	unsigned char	*str2;

	i = 0;
	v = 1;
	str = (unsigned char *) s1;
	str2 = (unsigned char *) s2;
	while (i < n)
	{
		if (str[i] != str2[i])
		{
			v = 0;
			break ;
		}
		i++;
	}
	if (v == 1)
	{
		return (0);
	}
	return (str[i] - str2[i]);
}
