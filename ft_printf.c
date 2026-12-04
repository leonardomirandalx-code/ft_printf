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

void	ft_select(char c, va_list *ap, t_status *status)
{
    if (c == 'c')
		ft_putchar(va_arg(*ap, int), status);
	else if (c == 's')
		ft_putstr(va_arg(*ap, char *), status);
	else if (c == 'p')
		ft_putaddress(va_arg(*ap, void*), status);
	else if (c == 'd' || c == 'i')
		ft_putnbr(va_arg(*ap, int), status);
	else if (c == 'u')
		ft_putnbr(va_arg(*ap, unsigned int), status);
	else if (c == 'x' || c == 'X')
		ft_puthex(va_arg(*ap, unsigned int), status, c);
	else if (c == '%')
		ft_putchar('%', status);
	else
	{
		ft_putchar('%', status);
		ft_putchar(c, status);
	}
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	t_status	status;
	int	i;

	status = (t_status){0};
	i = 0;
	va_start(ap, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			ft_select(format[i + 1], &ap, &status);
			i++;
		}
		else
			ft_putchar(format[i], &status);
		i++;
		if (status.flag == ERROR)
		{
			va_end(ap);
			return (ERROR);
		}
	}
	va_end(ap);
	return (status.counter);
}

int	main(void)
{
	ft_printf("%d\n", ft_printf("%c", 'a'));
}
