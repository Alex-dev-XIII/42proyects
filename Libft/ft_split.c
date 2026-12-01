/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:33:56 by alecarde          #+#    #+#             */
/*   Updated: 2026/12/01 19:56:02 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Splits string 's' into an array of words using delimiter 'c'.
#include "libft.h"

static size_t	readword(char const *str, char c)
{
	size_t	i;
	size_t	wordcount;

	i = 0;
	wordcount = 0;
	while (str[i])
	{
		while (str[i] != '\0' && str[i] == c)
			i++;
		if (str[i])
		{
			wordcount++;
			while (str[i] != '\0' && str[i] != c)
				i++;
		}
	}
	return (wordcount);
}

static char	**free_all(char **arrayfull, size_t j)
{
	while (j > 0)
	{
		j--;
		free(arrayfull[j]);
	}
	free(arrayfull);
	return (NULL);
}

static char	*copy_word(char const *s, char c, size_t *itwo)
{
	char	*word;
	size_t	wordlen;
	size_t	i;

	wordlen = 0;
	while (s[*itwo + wordlen] != '\0' && s[*itwo + wordlen] != c)
		wordlen++;
	word = malloc((wordlen + 1) * sizeof(char));
	if (!word)
		return (NULL);
	i = 0;
	while (i < wordlen)
	{
		word[i] = s[*itwo];
		(*itwo)++;
		i++;
	}
	word[i] = '\0';
	return (word);
}

static char	**short_split(char const *s, char c, char **arrayfull)
{
	size_t	j;
	size_t	itwo;

	j = 0;
	itwo = 0;
	while (s[itwo])
	{
		while (s[itwo] != '\0' && s[itwo] == c)
			itwo++;
		if (s[itwo])
		{
			arrayfull[j] = copy_word(s, c, &itwo);
			if (!arrayfull[j])
				return (free_all(arrayfull, j));
			j++;
		}
	}
	arrayfull[j] = NULL;
	return (arrayfull);
}

char	**ft_split(char const *s, char c)
{
	char	**arrayfull;
	size_t	wordcount;

	if (!s)
		return (NULL);
	wordcount = readword(s, c);
	arrayfull = malloc((wordcount + 1) * sizeof(char *));
	if (!arrayfull)
		return (NULL);
	return (short_split(s, c, arrayfull));
}
