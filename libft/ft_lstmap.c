/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamdi-c <ahamdi-c@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 09:23:33 by ahamdi-c          #+#    #+#             */
/*   Updated: 2026/11/19 09:23:35 by ahamdi-c         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*ret;
	t_list	*node;
	t_list	**ret_it;
	void	*content;

	ret = 0;
	ret_it = &ret;
	while (lst)
	{
		content = f(lst->content);
		node = ft_lstnew(content);
		if (!node)
		{
			del(content);
			ft_lstclear(&ret, del);
			return (0);
		}
		ft_lstadd_back(ret_it, node);
		lst = lst->next;
		ret_it = &((*ret_it)->next);
	}
	return (ret);
}
