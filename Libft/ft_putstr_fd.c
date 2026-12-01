/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:52:40 by alex              #+#    #+#             */
/*   Updated: 2026/12/01 19:55:55 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Writes the string 's' to the given file descriptor.
#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	size_t	i;
	size_t	s_len;

	i = 0;
	s_len = 0;
	if (!s)
		return ;
	while (s[s_len])
	{
		s_len++;
	}
	while (i < s_len)
	{
		write (fd, &s[i], 1);
		i++;
	}
}
