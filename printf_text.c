/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_text.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leomiran <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:57:12 by leomiran          #+#    #+#             */
/*   Updated: 2026/12/01 17:14:36 by leomiran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstring(char *string)
{
	int	i;

	i = 0;
	while (string[i])
	{
		if (ft_putchar(string[i]) < 0)
			return(-1)
		i++;
	}
	return (i);
}
