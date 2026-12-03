/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rojamba <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/09 14:38:02 by rojamba           #+#    #+#             */
/*   Updated: 2026/08/09 14:38:03 by rojamba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	cont;
	t_list			*auxi;

	if (!lst)
		return (0);
	auxi = lst;
	cont = 0;
	while (auxi != NULL)
	{
		cont++;
		auxi = auxi->next;
	}
	return (cont);
}
