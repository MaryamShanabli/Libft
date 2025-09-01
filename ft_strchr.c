/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 14:08:28 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:59:33 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	while (*s)
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if ((char)c == '\0')
		return ((char *)s);
	return (0);
}
// #include <stdio.h>
// #include <string.h>
// int main()
// {
// 	const char *s = "helloowo";
// 	int c = 'o';
// 	char *result = strchr(s, c);
// 	if (result)
// 		printf("Found: %s\n", result);
// 	else
// 		printf("Character not found\n");
// 	return (0);
// }