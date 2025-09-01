/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 13:10:21 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 16:00:25 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	h;
	size_t	n;

	if (*needle == '\0')
		return ((char *)haystack);
	h = 0;
	while (haystack[h] && h < len)
	{
		n = 0;
		while (needle[n] && haystack[h + n] == needle[n] && h + n < len)
		{
			n++;
			if (needle[n] == '\0')
				return ((char *)haystack + h);
		}
		h++;
	}
	return (0);
}
// #include <stdio.h>
// #include <string.h>
// int main()
// {
// 	const char *haystack = "heyyou";
// 	const char *needle = "heyyouu";
// 	size_t len = 6;
// 	char *result = ft_strnstr(haystack, needle, len);
// 	char *expected = strnstr(haystack, needle, len);
// 	printf("ft_strnstr: %s\n", result);
// 	printf("strnstr: %s\n", expected);
// 	return (0);
// }