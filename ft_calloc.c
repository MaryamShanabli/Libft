/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 13:12:24 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:53:13 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*p;

	if (count == 0 || size == 0)
		return (malloc(1));
	if (size != 0 && count > SIZE_MAX / size)
		return (0);
	p = malloc(count * size);
	if (!p)
		return (0);
	ft_bzero(p, count * size);
	return (p);
}
// #include <stdio.h>
// #include <stdlib.h>
// #include <limits.h>
// #include "libft.h"
// int main()
// {
// 	int *arr1 = ft_calloc(5, sizeof(int));
// 	int *arr2 = calloc(5, sizeof(int));
// 	for (int i = 0; i < 5; i++)
// 		printf("%d %d\n", arr1[i], arr2[i]);
// 	free(arr1);
// 	free(arr2);

// 	size_t big = SIZE_MAX / 2 + 1;
// 	int *overflow1 = ft_calloc(big, 2);
// 	int *overflow2 = calloc(big, 2);
// 	printf("ft_calloc: %p\n", overflow1);
// 	printf("calloc:    %p\n", overflow2);
// 	free(overflow1);
// 	free(overflow2);

// 	int *zero1 = ft_calloc(0, 0);
// 	int *zero2 = calloc(0, 0);
// 	printf("ft_calloc: %p\n", zero1);
// 	printf("calloc:    %p\n", zero2);
// 	free(zero1);
// 	free(zero2);

// 	return 0;
// }
