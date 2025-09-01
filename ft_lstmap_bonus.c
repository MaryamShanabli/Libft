/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 12:06:37 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/31 22:53:37 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newlst;
	t_list	*new;
	void	*new_content;

	if (!lst || !f)
		return (0);
	newlst = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		new = ft_lstnew(new_content);
		if (!new)
		{
			if (del)
				del(new_content);
			ft_lstclear(&newlst, del);
			return (NULL);
		}
		ft_lstadd_back(&newlst, new);
		lst = lst->next;
	}
	return (newlst);
}
// #include <stdio.h>
// void *duplicate(void *content)
// {
// 	char *str = (char *)content;
// 	return (ft_strdup(str));
// }
// void del(void *content)
// {
// 	free(content);
// }
// int main()
// {
//     t_list *n1 = ft_lstnew(ft_strdup("One"));
//     t_list *n2 = ft_lstnew(ft_strdup("Two"));
//     ft_lstadd_back(&n1, n2);
//     t_list *mapped = ft_lstmap(n1, duplicate, del);
//     t_list *current = mapped;
//     while (current)
//     {
//         printf("%s  ", (char *)current->content);
//         current = current->next;
//     }
//     ft_lstclear(&n1, del);
//     ft_lstclear(&mapped, del);
//     return (0);
// }
