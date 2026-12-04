/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leomiran <leomiran@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 01:32:17 by leomiran          #+#    #+#             */
/*   Updated: 2026/12/04 01:32:19 by leomiran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_select(char c, va_list *ap, int *counter, int *flag)
{
    if (c == 'c')
		ft_putchar(va_arg(*ap, int), counter, flag);
	else if (c == 's')
		ft_putstr(va_arg(*ap, char *), counter, flag);
	else if (c == 'p')
		ft_putaddress(va_arg(*ap, void*), counter, flag);
	else if (c == 'd' || c == 'i')
		ft_putnbr(va_arg(*ap, int), counter, flag);
	else if (c == 'u')
		ft_putnbr(va_arg(*ap, unsigned int), counter, flag);
	else if (c == 'x' || c == 'X')
		ft_puthex(va_arg(*ap, unsigned int), counter, flag, c);
	else if (c == '%')
		ft_putchar('%', counter, flag);
	else
	{
		ft_putchar('%', counter, flag);
		ft_putchar(c, counter, flag);
	}
}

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
		if (format[i] == '%' && format[i + 1])
		{
			ft_select(format[i + 1], &ap, &counter, &flag);
			i++;
		}
		else
			ft_putchar(format[i], &counter, &flag);
		i++;
		if (flag == ERROR)
		{
			va_end(ap);
			return (ERROR);
		}
	}
	va_end(ap);
	return (counter);
}

int	main(void)
{
	ft_printf("%x\n", 42);
}
