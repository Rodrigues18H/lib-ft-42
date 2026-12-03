/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rojamba <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 16:25:15 by rojamba           #+#    #+#             */
/*   Updated: 2026/08/04 16:25:16 by rojamba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	conta(int n)
{
	int	cont;

	cont = 0;
	if (n == 0)
		return (1);
	if (n < 0)
		cont++;
	while (n != 0)
	{
		n = n / 10;
		cont++;
	}
	return (cont);
}

static	char	*ptr(char *str, int n, int len)
{
	int	digito;
	int	limite;

	digito = 0;
	limite = 0;
	if (n < 0)
	{
		str[0] = '-';
		limite = 1;
	}
	while (len > 0 && len > limite)
	{
		digito = (n % 10);
		if (digito < 0)
			digito = digito * (-1);
		str[len - 1] = digito + '0';
		n = (n / 10);
		len--;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;

	len = conta(n);
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0';
	str = ptr(str, n, len);
	return (str);
}
