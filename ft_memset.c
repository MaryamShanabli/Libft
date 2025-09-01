/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 13:04:24 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:58:16 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char	*p;
	size_t			i;

	p = (unsigned char *)b;
	i = 0;
	while (i < len)
	{
		p[i] = (unsigned char)c;
		i++;
	}
	return (b);
}
// #include <stdio.h>
// #include <string.h>
// int main()
// {
// 	char str[] = "Hello";
// 	memset(str, 'y', 7);
// 	printf("memset: %s\n", str);
// 	char str2[] = "Hello";
// 	ft_memset(str2, 'y', 7);
// 	printf("ft_memset: %s\n", str2);
// 	return (0);
// }