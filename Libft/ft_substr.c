/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 17:20:51 by alecarde          #+#    #+#             */
/*   Updated: 2026/11/25 14:11:20 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_substr(char const *s, unsigned int start, size_t len)
{
	unsigned int i;
	size_t itwo;
	unsigned int cont;
	char *c;
	char *empty;

	cont = ft_strlen(s);
	i = 0;
	itwo = 0;
	if (len <= 0)
	{
		empty = malloc(1);
		empty[0] = '\0';
		return(empty);
	}
	if (start >= cont)
	{
		empty = malloc(1);
		empty[0] = '\0';
		return(empty);
	}
	cont = cont - start;
	if (len > cont)
	c = malloc(cont + 1 * sizeof(char));
	else
	c = malloc(len + 1 * sizeof(char));
	while (s[i])
	{
		if (i >= start && itwo < len)
		{
			c[itwo] = s[i];
			itwo++;
		}
		else if (itwo >= len)
		{
			break;
		}
		i++;
	}
	c[itwo] = '\0';
	return (c);
}
