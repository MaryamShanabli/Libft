/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 14:50:05 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 16:00:20 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	unsigned char	c1;
	unsigned char	c2;

	while (n > 0)
	{
		c1 = (unsigned char)*s1;
		c2 = (unsigned char)*s2;
		if (c1 != c2)
			return (c1 - c2);
		if (c1 == '\0')
			return (0);
		s1++;
		s2++;
		n--;
	}
	return (0);
}
// #include <stdio.h>
// #include <string.h>
// int main()
// {
// 	const char *s1 = "";
// 	const char *s2 = "he";
// 	size_t n = 3;
// 	int result = ft_strncmp(s1, s2, n);
// 	int expected = strncmp(s1, s2, n);
// 	printf("ft_strncmp: %d\n", result);
// 	printf("strncmp: %d\n", expected);
// 	return (0);
// }
