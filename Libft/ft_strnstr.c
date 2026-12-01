/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:37:21 by alecarde          #+#    #+#             */
/*   Updated: 2026/12/01 19:57:14 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Locates substring 'needle' in 'haystack' within 'len' bytes.
#include "libft.h"

static int	read_ful( const char *big, const char *little, size_t i, size_t len)
{
	size_t	i2;
	size_t	v;

	i2 = 0;
	v = 1;
	while (big[i] == little[i2] && i < len && little[i2] != '\0')
	{
		i++;
		i2++;
	}
	if (little[i2] == '\0')
	{
		v = 0;
	}
	return (v);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	i2;
	size_t	v;

	i = 0;
	i2 = 0;
	if (little[0] == 0)
		return ((char *)big);
	while ((char)big[i] && i < len)
	{
		if (big[i] == little[i2])
		{
			v = read_ful(big, little, i, len);
			if (v == 0)
				return ((char *)&big[i]);
		}
		i++;
	}
	return (0);
}
