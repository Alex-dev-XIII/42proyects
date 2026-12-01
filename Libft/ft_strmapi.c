/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 20:17:43 by alex              #+#    #+#             */
/*   Updated: 2026/12/01 19:57:05 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Applies 'f' to each char of 's' into a new allocated string.
#include "libft.h"

char	f_example(unsigned int i, char b)
{
	return (i + b);
}

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	size_t	s_len;
	char	*str;

	i = 0;
	if (!s || !f)
	{
		return (NULL);
	}
	s_len = ft_strlen(s);
	str = malloc(ft_strlen(s) + 1);
	while (i < s_len)
	{
		str[i] = f(i, s[i]);
		i++;
	}
	str[i] = '\0';
	return (str);
}
