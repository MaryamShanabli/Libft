/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 12:07:10 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:57:28 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}
// #include <stdio.h>
// int main()
// {
//     t_list *n1 = ft_lstnew("One");
//     t_list *n2 = ft_lstnew("Two");
//     ft_lstadd_back(&n1, n2);
//     int size = ft_lstsize(n1);
//     printf("%d\n", size);
//     return (0);
// }
