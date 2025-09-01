/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 13:12:48 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:59:40 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	size_t		len;
	char		*copy;

	len = 0;
	while (s1[len])
		len++;
	copy = (char *)malloc(len + 1);
	if (!copy)
		return (0);
	ft_memcpy(copy, s1, len + 1);
	return (copy);
}
// #include <stdio.h>
// #include <string.h>
// int main()
// {
// 	const char *s1 = "hel\0lo";
// 	char *result = ft_strdup(s1);
// 	char *expected = strdup(s1);
// 	printf("ft_strdup: %s\n", result);
// 	printf("strdup: %s\n", expected);
// 	free(result);
// 	free(expected);
// 	return (0);
// }
