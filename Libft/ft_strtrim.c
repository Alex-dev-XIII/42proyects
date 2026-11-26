/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:02:16 by alecarde          #+#    #+#             */
/*   Updated: 2026/11/25 19:16:49 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	in_set(char c, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && in_set(s1[start], set))
		start++;
	end = ft_strlen(s1);
	while (end > start && in_set(s1[end - 1], set))
		end--;
	return (ft_substr(s1, start, end - start));
}

/*
char	*ft_strtrim(char const *s1, char const *set)
{
	char	*str;
	size_t	i;
	size_t	itwo;
	size_t	a;
	size_t	maxlen;
	size_t	ithree;
	int		v;

	i = 0;
	itwo = 0;
	ithree = 0;
	v = 1;
	a = ft_strlen(s1) + 1;
	maxlen = ft_strlen(set) - 1;
	if (!s1 || !set)
		return (NULL);
	str = malloc(a);
	if (!str)
		return (NULL);
	while(s1[i])
	{
		if (s1[i] == set[itwo])
		{
			v = 0;
			if (itwo == maxlen)
				itwo = 0;
			else
				itwo++;
		}
		else
		{
			str[ithree] = s1[i];
			ithree++;
			v = 1;
		}
		i++;
	}
	str[ithree] = '\0';
	return (str);
}
*/
