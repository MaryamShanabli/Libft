/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 13:11:00 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:59:26 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count(char const *s, char c)
{
	size_t		n;

	n = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
		{
			n++;
			while (*s && *s != c)
				s++;
		}
	}
	return (n);
}

static void	free_all(char **split, size_t i)
{
	while (i > 0)
		free(split[--i]);
	free(split);
}

static const char	*add_word(char **split, const char *s, char c, size_t i)
{
	size_t	len;
	char	*word;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	word = (char *)malloc(len + 1);
	if (!word)
	{
		free_all(split, i);
		return (0);
	}
	ft_strlcpy(word, s, len + 1);
	s += len;
	split[i] = word;
	return (s);
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	size_t	i;

	if (!s)
		return (0);
	split = (char **)malloc((count(s, c) + 1) * sizeof(char *));
	if (!split)
		return (0);
	i = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
		{
			s = add_word(split, s, c, i);
			if (!s)
				return (0);
			i++;
		}
	}
	split[i] = 0;
	return (split);
}

// #include <stdio.h>
// int main()
// {
//     const char *s = "he	l lo!";
//     char c = ' ';
//     char **split = ft_split(s, c);
//     char **tmp = split;

//     while (*tmp)
//     {
//         printf("'%s'\n", *tmp);
//         tmp++;
//     }

//     tmp = split;
//     while (*tmp)
//         free(*tmp++);
//     free(split);

//     return 0;
// }
