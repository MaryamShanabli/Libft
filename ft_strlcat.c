/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 13:18:33 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 16:00:01 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	slen;
	size_t	dlen;
	size_t	i;

	slen = 0;
	dlen = 0;
	i = 0;
	while (dlen < dstsize && dst[dlen])
		dlen++;
	while (src[slen])
		slen++;
	if (dlen == dstsize)
		return (dstsize + slen);
	while (src[i] && (dlen + i + 1) < dstsize)
	{
		dst[dlen + i] = src[i];
		i++;
	}
	dst[dlen + i] = '\0';
	return (dlen + slen);
}
// #include <stdio.h>
// #include <string.h>
// int main()
// {
// 	char dst[7] = "hello";
// 	char *src = " ythere ";
// 	size_t n = strlcat(dst, src, sizeof(dst));
// 	printf("%s-%zu", dst, n);
// }