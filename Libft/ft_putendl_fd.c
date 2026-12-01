/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:58:12 by alex              #+#    #+#             */
/*   Updated: 2026/12/01 19:55:49 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Writes string 's' followed by a newline to file descriptor.
#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	size_t	i;
	size_t	s_len;

	if (!s)
		return ;
	i = 0;
	s_len = 0;
	while (s[s_len])
	{
		s_len++;
	}
	while (i < s_len)
	{
		write (fd, &s[i], 1);
		i++;
	}
	write (fd, "\n", 1);
}
