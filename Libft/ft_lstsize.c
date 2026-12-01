/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:27:54 by alex              #+#    #+#             */
/*   Updated: 2026/12/01 14:29:37 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Counts and returns the number of nodes in a list.
#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	size_t	i;

	i = 0;
	while (lst)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}
