/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 12:57:04 by alecarde          #+#    #+#             */
/*   Updated: 2026/12/01 19:57:19 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Locates last occurrence of byte 'c' in string 's' or NULL.
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int				i;
	int				v;
	const char		*aux;
	unsigned char	z;

	i = 0;
	v = 1;
	z = ((unsigned char) c);
	while (s[i])
	{
		if (s[i] == z)
		{
			aux = (const char *)&s[i];
			v = 0;
		}
		i++;
	}
	if (z == '\0')
		return ((char *)&s[i]);
	if (v == 0)
		return ((char *)aux);
	return (0);
}
