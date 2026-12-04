/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leomiran <leomiran@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 18:14:57 by leomiran          #+#    #+#             */
/*   Updated: 2026/12/04 18:14:59 by leomiran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef	FT_PRINTF_H

# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

# define ERROR -1

# define HEX_LOWER "0123456789abcdef"
# define HEX_UPPER "0123456789ABCDEF"

typedef struct	s_status
{
	int	counter;
	int	flag;
}	t_status;

int	ft_printf(const char *format, ...);
void	ft_select(char c, va_list *ap, t_status *status);

void	ft_putchar(char c, t_status *status);
void	ft_putstr(char *str, t_status *status);
void	ft_putnbr(long n, t_status *status);
void	ft_puthex(unsigned long n, t_status *status, char x_case);
void	ft_putaddress(void *address, t_status *status);

#endif
