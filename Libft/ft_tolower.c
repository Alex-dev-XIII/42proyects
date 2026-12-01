/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 12:44:50 by alecarde          #+#    #+#             */
/*   Updated: 2026/12/01 19:57:31 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Converts an uppercase letter 'c' to lowercase if found.
#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 65 && c <= 90)
	{
		c += 32;
	}
	return (c);
}
