/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rojamba <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/09 15:39:34 by rojamba           #+#    #+#             */
/*   Updated: 2026/08/09 15:39:35 by rojamba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*auxi;

	if (!lst)
		return (NULL);
	auxi = lst;
	if (auxi == NULL)
		return (NULL);
	while (auxi->next != NULL)
	{
		auxi = auxi->next;
	}
	return (auxi);
}
