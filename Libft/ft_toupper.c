/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 12:38:38 by alecarde          #+#    #+#             */
/*   Updated: 2026/12/01 19:57:36 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Converts a lowercase letter 'c' to uppercase if found.
#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
	{
		c -= 32;
	}
	return (c);
}
