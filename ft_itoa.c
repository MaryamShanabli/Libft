/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 13:13:27 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:56:44 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count(int n)
{
	int	len;

	len = 0;
	if (n <= 0)
		len++;
	while (n)
	{
		len++;
		n /= 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*num;
	int		sign;
	int		c;

	if (n == INT_MIN)
		return (ft_strdup("-2147483648"));
	c = count(n);
	num = malloc(c + 1);
	if (!num)
		return (0);
	num[c] = '\0';
	sign = 0;
	if (n < 0)
	{
		sign = 1;
		num[0] = '-';
		n = -n;
	}
	while (c > sign)
	{
		num[--c] = (n % 10) + '0';
		n /= 10;
	}
	return (num);
}
