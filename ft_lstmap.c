/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rojamba <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 11:26:55 by rojamba           #+#    #+#             */
/*   Updated: 2026/08/11 11:26:56 by rojamba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	t_list	*my_ft_lstnew(void *content)
{
	t_list	*novo;

	novo = malloc(sizeof(t_list));
	if (!novo)
		return (NULL);
	novo->content = content;
	novo->next = NULL;
	return (novo);
}

static	void	my_ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*auxi;

	if (!lst || !del)
		return ;
	auxi = *lst;
	while (auxi != NULL)
	{
		del((*lst)->content);
		auxi = (*lst)->next;
		free(*lst);
		*lst = auxi;
	}
	*lst = NULL;
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*inicio;

	if (!lst || !f || !del)
		return (NULL);
	inicio = NULL;
	while (lst != NULL)
	{
		new = (my_ft_lstnew(f(lst->content)));
		if (!new)
		{
			my_ft_lstclear(&inicio, del);
			return (NULL);
		}
		if (inicio == NULL)
			inicio = new;
		else
		{
			ft_lstadd_back(&inicio, new);
		}
		lst = lst->next;
	}
	return (inicio);
}
