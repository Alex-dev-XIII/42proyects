/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:22:45 by alecarde          #+#    #+#             */
/*   Updated: 2026/12/01 15:02:58 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Allocates and returns a duplicate of string 's' or NULL.
#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		size;
	int		i;
	char	*str;

	size = ft_strlen (s);
	str = malloc (size + 1);
	i = 0;
	while (s[i])
	{
		str[i] = s[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}
