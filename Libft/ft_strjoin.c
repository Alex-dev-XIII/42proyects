/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:12:33 by alecarde          #+#    #+#             */
/*   Updated: 2026/11/25 15:58:30 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stdlib.h"
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*s;
	size_t	i;
	size_t	itwo;
	size_t	c;
	size_t	a;
	size_t	b;

	a = ft_strlen(s1);
	b = ft_strlen(s2);
	c = a + 1 + b;
	s = malloc(c);
	c = c - 1;
	i = 0;
	itwo = 0;
	while (s1[i])
	{
		s[i] = s1[i];
		i++;
	}
	while (i < c)
	{
		s[i] = s2[itwo];
		i++;
		itwo++;
	}
	s[i] = '\0';
	return (s);
}
