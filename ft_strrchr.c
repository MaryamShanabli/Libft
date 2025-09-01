/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 14:31:45 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 16:00:31 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	const char	*last;
	char		ch;

	last = 0;
	ch = (char)c;
	while (*s)
	{
		if (*s == ch)
			last = s;
		s++;
	}
	if (ch == '\0')
		last = s;
	return ((char *)last);
}
// #include <stdio.h>
// #include <string.h>
// int main()
// {
// 	const char *s = "teste";
// 	int c = 'a';
// 	char *result = ft_strrchr(s, c);
// 	printf("Found: '%p'\n", result);
// 	char *res = strrchr(s, c);
// 	printf("Found: '%p'\n", res);
// }