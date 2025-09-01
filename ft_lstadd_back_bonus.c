/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 12:04:28 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:56:51 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	ft_lstlast(*lst)->next = new;
}
// #include <stdio.h>
// int main()
// {
// 	t_list *n1 = ft_lstnew("A");
//     t_list *n2 = ft_lstnew("B");
//     ft_lstadd_back(&n1, n2);
//     printf("%s -> %s\n", (char *)n1->content, (char *)n1->next->content);
// }
