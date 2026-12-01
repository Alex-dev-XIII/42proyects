/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:41:45 by alex              #+#    #+#             */
/*   Updated: 2026/12/01 19:55:44 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Writes the character 'c' to the given file descriptor.
#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write (fd, &c, 1);
}
