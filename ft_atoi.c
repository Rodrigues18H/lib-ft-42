/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rojamba <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/31 12:54:52 by rojamba           #+#    #+#             */
/*   Updated: 2026/07/31 15:02:37 by rojamba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	int	i;
	int	sinal;
	int	retorno;

	i = 0;
	sinal = 1;
	retorno = 0;
	if (!str)
		return (0);
	while ((str[i] == ' ') || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sinal = sinal * (-1);
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		retorno = (retorno * 10) + (str[i] - '0');
		i++;
	}
	return (retorno * sinal);
}
