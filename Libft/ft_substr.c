/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 17:20:51 by alecarde          #+#    #+#             */
/*   Updated: 2026/12/01 17:01:33 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Extracts substring from 's' starting at 'start' up to 'len'.
#include "libft.h"

static char	*comprobation(size_t len, unsigned int start, unsigned int cont)
{
	char	*empty;

	if (len <= 0)
	{
		empty = malloc(1);
		empty[0] = '\0';
		return (empty);
	}
	if (start >= cont)
	{
		empty = malloc(1);
		empty[0] = '\0';
		return (empty);
	}
	return (NULL);
}

static char	*ejecution(char const *s, unsigned int sta, size_t len, char *c)
{
	unsigned int	i;
	size_t			itwo;

	i = 0;
	itwo = 0;
	while (s[i])
	{
		if (i >= sta && itwo < len)
		{
			c[itwo] = s[i];
			itwo++;
		}
		else if (itwo >= len)
			break ;
		i++;
	}
	c[itwo] = '\0';
	return (c);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	unsigned int	cont;
	char			*c;
	char			*empty;

	cont = ft_strlen(s);
	empty = comprobation(len, start, cont);
	if (len <= 0 || start >= cont)
		return (empty);
	cont = cont - start;
	if (len > cont)
		c = malloc(cont + 1 * sizeof(char));
	else
		c = malloc (len + 1 * sizeof(char));
	return (ejecution(s, start, len, c));
}
