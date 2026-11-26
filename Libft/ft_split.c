/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:33:56 by alecarde          #+#    #+#             */
/*   Updated: 2026/11/26 15:04:06 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

static size_t	readword(char const *str, char c)
{
	size_t	i;
	size_t	wordcount;

	i = 0;
	wordcount = 0;
	while (str[i])
	{
		while(str[i] != '\0' && str[i] == c)
			i++;
		if (str[i])
		{
			wordcount++;
		while(str[i] != '\0' && str[i] != c)
			i++;
		}
	}
	printf("%zu\n", wordcount);
	return(wordcount);
}

char	**ft_split(char const *s, char c)
{
	char	**arrayfull;
	size_t	i;
    size_t  j;
    size_t	itwo;
	size_t	wordcount;
    size_t  wordlen;

    /*if( = 0) //comprobacion de errores por hacer
	{
		n = malloc(1);
		n[0] = '\0';
		return(n);
    }*/

	i = 0;
    j= 0;
	wordcount = readword(s, c);
    arrayfull = malloc((wordcount + 1) * sizeof(char *));

    while (s[i]) //contar y reservar caracteres de las palabras
	{
		while(s[i] != '\0' && s[i] == c)
			i++;
		if (s[i])
		{
            wordlen = 0;
			while(s[i] != '\0' && s[i] != c)
			{
				wordlen++;
                i++;
			}
            arrayfull[j] = malloc((wordlen + 1) * sizeof(char));
            j++;
		}
	}
    i = 0;
    j = 0;
    itwo = 0;
    while (s[itwo]) //escribir las palabras en el array
	{
		while(s[itwo] != '\0' && s[itwo] == c)
			itwo++;
		if (s[itwo])
		{
			i = 0;
			while(s[itwo] != '\0' && s[itwo] != c)
			{
                arrayfull[j][i] = s[itwo];
                itwo++;
                i++;
			}
            arrayfull[j][i] = '\0';
			j++;
		}
	}

	write(1, &wordcount, 1);

	return(arrayfull);
}
/*
int main()
{
	char const	str[] = "Hola      que tal?";
	char		c = ' ';
	readword(str, c);
	return (0);
}
*/
