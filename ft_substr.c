/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rojamba <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 10:07:36 by rojamba           #+#    #+#             */
/*   Updated: 2026/08/03 10:53:20 by rojamba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	size_t	my_ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*ptr;
	size_t			u;

	if (!s)
		return (NULL);
	if (start >= my_ft_strlen(s))
		len = 0;
	else if (len > my_ft_strlen(s) - start)
		len = my_ft_strlen(s) - start;
	ptr = malloc(sizeof(char) * (len + 1));
	if (!ptr)
		return (NULL);
	u = 0;
	while (u < len)
	{
		ptr[u] = s[start];
		u++;
		start++;
	}
	ptr[u] = '\0';
	return (ptr);
}
