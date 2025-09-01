/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 13:11:20 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 16:00:43 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	s_len;
	size_t	sub_len;

	if (!s)
		return (0);
	s_len = ft_strlen(s);
	if ((size_t)start >= s_len)
		return (ft_strdup(""));
	sub_len = s_len - start;
	if (sub_len > len)
		sub_len = len;
	sub = (char *)malloc(sub_len + 1);
	if (!sub)
		return (0);
	ft_memcpy(sub, s + start, sub_len + 1);
	sub[sub_len] = '\0';
	return (sub);
}
// #include <stdio.h>
// int main()
// {
// 	const char *s = "hello";
// 	unsigned int start = 1;
// 	size_t len = 8;
// 	char *result = ft_substr(s, start, len);
// 	printf("ft_substr: '%s'\n", result);
// 	free(result);
// 	return (0);
// }
