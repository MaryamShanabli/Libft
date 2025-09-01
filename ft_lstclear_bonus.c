/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 12:05:15 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:56:59 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*tmp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp;
	}
	*lst = NULL;
}
// #include <stdio.h>
// void del(void *content)
// {
// 	free(content);
// }
// int main()
// {
//     t_list *n1 = ft_lstnew(ft_strdup("One"));
//     t_list *n2 = ft_lstnew(ft_strdup("Two"));
//     ft_lstadd_back(&n1, n2);
//     ft_lstclear(&n1, del);
//     printf("n1 = %p\n", (void *)n1);
// }
