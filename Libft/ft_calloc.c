/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 13:13:35 by alecarde          #+#    #+#             */
/*   Updated: 2026/12/01 19:50:33 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Malloc but better, for protection of overflow.
#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*array1;
	int		i;

	if (size == 0 || nmemb == 0)
		return (malloc(0));
	if (nmemb > (size_t) - 1 / size)
		return (NULL);
	i = nmemb * size;
	array1 = malloc ((nmemb * size) * sizeof (void));
	if (array1 == NULL)
		return (NULL);
	ft_bzero (array1, i);
	return (array1);
}
