/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 12:06:19 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:57:11 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (0);
	while (lst->next)
		lst = lst->next;
	return (lst);
}
// #include <stdio.h>
// int main()
// {
// 	t_list *n1 = ft_lstnew("First");
//   	t_list *n2 = ft_lstnew("Second");
//     ft_lstadd_back(&n1, n2);
//     t_list *last = ft_lstlast(n1);
// 	printf("%s\n", (char *)last->content);
// }
