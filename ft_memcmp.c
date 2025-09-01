/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 18:28:06 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:57:58 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*p1;
	const unsigned char	*p2;
	size_t				i;

	p1 = (const unsigned char *)s1;
	p2 = (const unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (p1[i] != p2[i])
			return (p1[i] - p2[i]);
		i++;
	}
	return (0);
}
// #include <stdio.h>
// #include <string.h>
// int main()
// {
// 	const char *s1 = "he\0yy";
// 	const char *s2 = "heyy";
// 	size_t n = 4;
// 	int result = ft_memcmp(s1, s2, n);
// 	int expected = memcmp(s1, s2, n);
// 	printf("ft_memcmp: %d\n", result);
// 	printf("memcmp: %d\n", expected);
// 	return (0);
// }