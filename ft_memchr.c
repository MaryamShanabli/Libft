/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 16:28:05 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:57:43 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*p;

	p = (const unsigned char *)s;
	while (n--)
	{
		if (*p == (unsigned char)c)
			return ((void *)p);
		p++;
	}
	return (0);
}
/*
#include <stdio.h>
#include <string.h>
#include <stdint.h>
int main()
{
	const char *s = "heyy";
	int c = 'y';
	size_t n = 2;
	char *result = (char *)ft_memchr(s, c, n);
	char *expected = (char *)memchr(s, c, n);
	printf("ft_memchr: %s\n", result);
	printf("memchr: %s\n", expected);
	return (0);
}*/