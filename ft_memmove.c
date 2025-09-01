/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 13:04:03 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:58:12 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	char		*d;
	const char	*s;

	s = (char *)src;
	d = (char *)dst;
	if (d > s)
		while (len--)
			d[len] = s[len];
	else
		while (len--)
			*d++ = *s++;
	return (dst);
}
// #include <stdio.h>
// #include <string.h>
// int main(void)
// {
// 	char *src = "hiii";
// 	char *dst = "hi";
// 	printf("'%s'", (char *)ft_memmove(dst, src, 0));
// 	char *src2 = "hiii";
// 	char *dst2 = "hi";
// 	printf("\n'%s'", (char *)memmove(dst2, src2, 0));
// 	return (0);
// }