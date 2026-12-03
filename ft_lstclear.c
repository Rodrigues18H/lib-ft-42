/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rojamba <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 18:38:16 by rojamba           #+#    #+#             */
/*   Updated: 2026/08/10 18:39:04 by rojamba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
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
