/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leomiran <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:48:44 by leomiran          #+#    #+#             */
/*   Updated: 2026/12/02 19:49:00 by leomiran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_puthex(unsigned int n, int *counter, int *flag, char case)
{
	if (n > 15)
	    (n / 16, counter, flag, case);
	if (*flag != ERROR)
    {
        if (case == 'x')
		    ft_putchar(hex[n % 10 + '0'], counter, flag);
        else
            ft_putchar(HEX[n % 10 + '0'], counter, flag);
    }
}
#include <stdio.h>
int main(void)
{
    int counter;
    int flag;

    counter = 0;
    flag = 0;
    ft_puthex(539, &counter, &flag, x);
}