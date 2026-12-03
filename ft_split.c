/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rojamba <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 13:05:32 by rojamba           #+#    #+#             */
/*   Updated: 2026/08/04 13:05:33 by rojamba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	cont_word(const char *str, char c)
{
	int	cont;
	int	dentro;
	int	i;

	i = 0;
	cont = 0;
	dentro = 0;
	while (str[i] != '\0')
	{
		if (str[i] != c && dentro == 0)
		{
			cont = cont + 1;
			dentro = 1;
		}
		if (str[i] == c)
			dentro = 0;
		i++;
	}
	return (cont);
}

static	int	separa(const char *str, char c)
{
	int	i;

	i = 0;
	while (str[i] != '\0' && str[i] != c)
	{
		i++;
	}
	return (i);
}

static	char	*my_ft_strdup(const char *str, char c)
{
	int		i;
	char	*ptr;

	if (!str)
		return (NULL);
	ptr = malloc(sizeof(char) * (separa(str, c) + 1));
	if (!ptr)
		return (NULL);
	i = 0;
	while (str[i] != '\0' && i < separa(str, c))
	{
		ptr[i] = str[i];
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}

static char	**limpa(char **vetor, int i)
{
	int	posi;

	posi = 0;
	while (posi < i)
	{
		free(vetor[posi]);
		posi++;
	}
	free(vetor);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**matriz;
	int		len_matriz;
	int		i;

	if (!s)
		return (NULL);
	len_matriz = cont_word(s, c);
	matriz = malloc(sizeof(char *) * (len_matriz + 1));
	if (!matriz)
		return (NULL);
	i = 0;
	while (i < len_matriz)
	{
		while (*s == c)
			s++;
		matriz[i] = my_ft_strdup(s, c);
		if (!matriz[i])
			return (limpa(matriz, i));
		s = s + separa(s, c);
		i++;
	}
	matriz[i] = NULL;
	return (matriz);
}
