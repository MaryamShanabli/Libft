/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 12:05:39 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:57:05 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}
// #include <stdio.h>
// void del(void *content)
// {
// 	free(content);
// }
// int main()
// {
//     t_list *n1 = ft_lstnew(ft_strdup("Delete me"));
// 	printf("n1->content = %s\n", (char *)n1->content);
//     ft_lstdelone(n1, del);
// 	printf("n1->content = %s\n", (char *)n1->content); 
// }
