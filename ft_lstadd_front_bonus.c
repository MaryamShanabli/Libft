/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 12:04:50 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:56:54 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
// #include <stdio.h>
// int main()
// {
// 	t_list *n1 = ft_lstnew("A");
//     t_list *n2 = ft_lstnew("B");
//     ft_lstadd_front(&n1, n2);
//     printf("%s -> %s\n", (char *)n1->content, (char *)n1->next->content);
//}