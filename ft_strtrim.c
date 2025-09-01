/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 13:11:43 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 16:00:37 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	get_start(char const *s1, char const *set)
{
	size_t	s;

	s = 0;
	while (s1[s] && ft_strchr(set, s1[s]))
		s++;
	return (s);
}

static size_t	get_end(char const *s1, char const *set)
{
	size_t	e;

	e = ft_strlen(s1);
	while (e > 0 && ft_strchr(set, s1[e - 1]))
		e--;
	return (e);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	s;
	size_t	e;
	char	*trim;

	if (!s1)
		return (0);
	if (!set)
		return (ft_strdup(s1));
	s = get_start(s1, set);
	e = get_end(s1, set);
	if (s >= e)
		return (ft_strdup(""));
	trim = ft_substr(s1, s, e - s);
	if (!trim)
		return (0);
	return (trim);
}
// #include <stdio.h>
// int main()
// {
// 	const char *s1 = "  \n\t  hello  \t\n ";
// 	const char *set = "\n\t";
// 	char *result = ft_strtrim(s1, set);
// 	printf("ft_strtrim: '%s'\n", result);
// 	free(result);
// 	return (0);
// }