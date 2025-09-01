/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshanabl <mshanabl@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 12:06:54 by mshanabl          #+#    #+#             */
/*   Updated: 2025/08/30 15:57:25 by mshanabl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new;

	new = (t_list *)malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->content = content;
	new->next = NULL;
	return (new);
}
// #include <stdio.h>
// int main()
// {
// 	t_list *node = ft_lstnew("Hello");
// 	if (node)
// 	{
// 		printf("content: %s\n", (char *)node->content);
// 		printf("next: %p\n", (void *)node->next);
// 		free(node);
// 	}
// 	else
// 		printf("Memory allocation failed\n");
// 	return (0);
// }
