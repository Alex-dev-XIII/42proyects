/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 13:10:19 by alecarde          #+#    #+#             */
/*   Updated: 2026/12/01 19:57:09 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Compares up to 'n' characters of strings 's1' and 's2'.
#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (s1[i] != 0 && s2[i] != 0 && i < n)
	{
		if (s1[i] != s2[i])
		{
			break ;
		}
		i++;
	}
	if (i == n)
	{
		return (0);
	}
	return (((unsigned char)s1[i]) - ((unsigned char)s2[i]));
}
