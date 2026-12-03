/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rojamba <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 12:19:12 by rojamba           #+#    #+#             */
/*   Updated: 2026/08/03 13:50:09 by rojamba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	my_ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i] != 0)
		i++;
	return (i);
}

static	int	checa(char const *str, char c)
{
	int	i;

	i = 0;
	while (str[i] != 0)
	{
		if (str[i] == c)
			return (0);
		i++;
	}
	return (1);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		inicio;
	int		fim;
	char	*ptr;
	int		i;

	if (!s1)
		return (NULL);
	inicio = 0;
	while (s1[inicio] != '\0' && checa(set, s1[inicio]) == 0)
		inicio++;
	fim = my_ft_strlen(s1);
	while (fim > inicio && checa(set, s1[fim - 1]) == 0)
		fim--;
	ptr = malloc(sizeof(char) * ((fim - inicio) + 1));
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < (fim - inicio))
	{
		ptr[i] = s1[inicio + i];
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}
