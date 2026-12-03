/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rojamba <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 12:07:23 by rojamba           #+#    #+#             */
/*   Updated: 2026/07/30 14:22:46 by rojamba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	size_t	my_cont(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	dest_cont;

	if (!dest || !src)
		return (0);
	dest_cont = my_cont(dest);
	if (size <= dest_cont)
		return (size + my_cont(src));
	i = 0;
	while (((dest_cont + i) < (size - 1)) && src[i] != '\0')
	{
		dest[dest_cont + i] = src[i];
		i++;
	}
	dest[dest_cont + i] = '\0';
	return (dest_cont + my_cont(src));
}
