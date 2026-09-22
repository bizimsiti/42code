/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/10 15:56:01 by mmetin            #+#    #+#             */
/*   Updated: 2026/09/23 00:10:11 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
static void	*clear_map(t_list **list, void (*del)(void *), void *content)
{
	if (content)
		del(content);
	ft_lstclear(list, del);
	return (NULL);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_obj;
	void	*new_content;
	
	if (!lst || !f || !del)
	return (NULL);
	new_list = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		if (!new_content)
		return (clear_map(&new_list, del, NULL));
		new_obj = ft_lstnew(new_content);
		if (!new_obj)
		return (clear_map(&new_list, del, new_content));
	ft_lstadd_back(&new_list, new_obj);
	lst = lst->next;
	}
	return (new_list);
}
