/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:02:54 by alex              #+#    #+#             */
/*   Updated: 2026/12/01 19:50:04 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Writes integer 'n' as characters to the file descriptor.
#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	nb;
	char	c;

	nb = n;
	if (nb < 0)
	{
		write (fd, "-", 1);
		nb = -nb;
	}
	if (nb >= 10)
	{
		ft_putnbr_fd (nb / 10, fd);
	}
	c = (nb % 10) + '0';
	write (fd, &c, 1);
}
