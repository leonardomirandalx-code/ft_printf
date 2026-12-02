/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leomiran <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:50:58 by leomiran          #+#    #+#             */
/*   Updated: 2026/12/02 15:56:43 by leomiran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr(int n, int *counter, int *flag)
{
	long	number;

	number = n;
	if (number < 0)
	{
		ft_putchar('-', counter, flag);
		number *= -1;
	}
	if (number > 9)
		ft_putnbr(number / 10, counter, flag);
	if (*flag != ERROR)
		ft_putchar(number % 10 + '0', counter, flag);
}
