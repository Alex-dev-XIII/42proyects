/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 06:21:32 by alecarde          #+#    #+#             */
/*   Updated: 2026/12/01 19:52:00 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Num string to integer.
#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	i;
	int	v;
	int	n;

	i = 0;
	v = 1;
	n = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			v = -v;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		n = n * 10 + (nptr[i] - '0');
		i++;
	}
	return (n * v);
}
