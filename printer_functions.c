/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printer_functions.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leomiran <leomiran@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 01:32:33 by leomiran          #+#    #+#             */
/*   Updated: 2026/12/04 01:32:36 by leomiran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putchar(char c, int *counter, int *flag)
{
	if (write(1, &c, 1) < 0)
		*flag = ERROR;
	*counter += 1;
}

void	ft_putstr(char *string, int *counter, int *flag)
{
	int	i;

	i = 0;
	if (!string)
	{
		ft_putstr("(null)", counter, flag);
		return ;
	}
	while (string[i] && *flag != ERROR)
		ft_putchar(string[i++], counter, flag);
}

void	ft_putnbr(long n, int *counter, int *flag)
{
	if (n < 0)
	{
		ft_putchar('-', counter, flag);
		n *= -1;
	}
	if (n > 9)
		ft_putnbr(n / 10, counter, flag);
	if (*flag != ERROR)
		ft_putchar(n % 10 + '0', counter, flag);
}

void	ft_puthex(unsigned long n, int *counter, int *flag, char x_case)
{
	if (n > 15)
	    ft_puthex(n / 16, counter, flag, x_case);
	if (*flag != ERROR)
    {
        if (x_case == 'x')
		    ft_putchar(HEX_LOWER[n % 16], counter, flag);
        else
            ft_putchar(HEX_UPPER[n % 16], counter, flag);
    }
}

void	ft_putaddress(void *address, int *counter, int *flag)
{
	if (!address)
		ft_putstr("(nil)", counter, flag);
	else
	{
		ft_putstr("0x", counter, flag);
		ft_puthex((unsigned long)address, counter, flag, 'x');
	}
}
