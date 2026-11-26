/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 12:57:04 by alecarde          #+#    #+#             */
/*   Updated: 2026/11/19 12:16:20 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strrchr(const char *s, int c)
{
	int			i;
	int			v;
	const char	*aux;
	unsigned char	z;

	i = 0;
	v = 1;
	z = ((unsigned char) c);
	while (s[i])
	{
		if (s[i] == z)
		{
			aux = (const char *)&s[i];
			v = 0;
		}
		i++;
	}
	if (z == '\0')
	{
		return ((char *)&s[i]);
	}
	if (v == 0)
	{
		return ((char *)aux);
	}
	return (0);
}
