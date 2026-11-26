/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 12:47:18 by alecarde          #+#    #+#             */
/*   Updated: 2026/11/19 08:18:34 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strchr(const char *s, int c)
{
	int	i;
	unsigned char z;

	i = 0;
	z = ((unsigned char) c);
	while (s[i])
	{
		if (s[i] == z)
		{
			return ((char *)&s[i]);
		}
		i++;
	}
	if (z == 0)
		return ((char *)&s[i]);
	return (0);
}
