/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rojamba <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/09 16:20:19 by rojamba           #+#    #+#             */
/*   Updated: 2026/08/09 16:20:21 by rojamba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	t_list	*my_ft_lstlast(t_list *lst)
{
	t_list	*auxi;

	auxi = lst;
	if (auxi == NULL)
		return (NULL);
	while (auxi->next != NULL)
	{
		auxi = auxi->next;
	}
	return (auxi);
}

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*ultimo;

	if (!lst || !new)
		return ;
	ultimo = my_ft_lstlast(*lst);
	if (ultimo == NULL)
	{
		*lst = new;
		return ;
	}
	ultimo->next = new;
}
