/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:50:48 by alex              #+#    #+#             */
/*   Updated: 2026/12/01 19:54:38 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Integer to Array with Malloc.
#include "libft.h"

static int	num_len(long num)
{
	int	itwo;

	itwo = 0;
	if (num <= 0)
	{
		itwo = 1;
		num = -num;
	}
	while (num > 0)
	{
		num = num / 10;
		itwo++;
	}
	return (itwo);
}

char	*ft_itoa(int n)
{
	int		i;
	int		itwo;
	long	v;
	char	*str;

	v = n;
	itwo = num_len(v);
	str = malloc(sizeof(char) * (itwo + 1));
	if (!str)
		return (NULL);
	str[itwo] = '\0';
	i = 0;
	if (v < 0)
	{
		str[0] = '-';
		v = -v;
		i = 1;
	}
	while (itwo > i)
	{
		itwo--;
		str[itwo] = '0' + (v % 10);
		v = v / 10;
	}
	return (str);
}
