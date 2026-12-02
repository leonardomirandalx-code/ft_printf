/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_text.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leomiran <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:57:12 by leomiran          #+#    #+#             */
/*   Updated: 2026/12/01 17:14:36 by leomiran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putchar(char c, int *counter, int *flag)
{
	if (write(1, &c, 1) < 0)
		*flag = ERROR;
	*counter += 1;
}

void	ft_putstring(char *string, int *counter, int *flag)
{
	int	i;

	i = 0;
	if (!string)
	{
		ft_putstring("(null)", counter, flag);
		return ;
	}
	while (string[i] && *flag != ERROR)
		ft_putchar(string[i++], counter, flag);
}
