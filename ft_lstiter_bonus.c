/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 12:05:56 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:57:09 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!f || !lst)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
// #include <stdio.h>
// void print_content(void *content)
// {
// 	printf("%s\n", (char *)content);
// }
// int main()
// {
//     t_list *n1 = ft_lstnew("One");
//     t_list *n2 = ft_lstnew("Two");
//     t_list *n3 = ft_lstnew("Three");
//     ft_lstadd_back(&n1, n2);
//     ft_lstadd_back(&n1, n3);
//     ft_lstiter(n1, print_content);
// }