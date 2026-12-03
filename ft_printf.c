/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leomiran <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:49:23 by leomiran          #+#    #+#             */
/*   Updated: 2026/12/02 14:49:33 by leomiran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int	counter;
	int	flag;
	int	i;

	counter = 0;
	flag = 1;
	i = 0;
	va_start(ap, format);
	while (format[i])
	{
		if (!flag == ERROR)
		{
			va_end(ap);
			return (ERROR);
		}
		if (format[i] == '%' && format[i + 1])
		{

			i++;
		}
		else
			ft_putchar(format[i], &counter, &flag);
		i++;
	}
	va_end(ap);
	return (counter);
}
