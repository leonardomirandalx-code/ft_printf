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

void	ft_putchar(char c, t_status *status)
{
	if (write(1, &c, 1) < 0)
		status->flag = ERROR;
	status->counter++;
}

void	ft_putstr(char *string, t_status *status)
{
	int	i;

	i = 0;
	if (!string)
	{
		ft_putstr("(null)", status);
		return ;
	}
	while (string[i] && status->flag != ERROR)
		ft_putchar(string[i++], status);
}

void	ft_putnbr(long n, t_status *status)
{
	if (n < 0)
	{
		ft_putchar('-', status);
		n *= -1;
	}
	if (n > 9)
		ft_putnbr(n / 10, status);
	if (status->flag != ERROR)
		ft_putchar(n % 10 + '0', status);
}

void	ft_puthex(unsigned long n, t_status *status, char x_case)
{
	if (n > 15)
	    ft_puthex(n / 16, status, x_case);
	if (status->flag != ERROR)
    {
        if (x_case == 'x')
		    ft_putchar(HEX_LOWER[n % 16], status);
        else
            ft_putchar(HEX_UPPER[n % 16], status);
    }
}

void	ft_putaddress(void *address, t_status *status)
{
	if (!address)
		ft_putstr("(nil)", status);
	else
	{
		ft_putstr("0x", status);
		ft_puthex((unsigned long)address, status, 'x');
	}
}
