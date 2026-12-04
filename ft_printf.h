/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leomiran <leomiran@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 01:32:48 by leomiran          #+#    #+#             */
/*   Updated: 2026/12/04 01:32:51 by leomiran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef	FT_PRINTF_H

# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

# define ERROR -1

# define HEX_LOWER "0123456789abcdef"
# define HEX_UPPER "0123456789ABCDEF"

int	ft_printf(const char *format, ...);
void	ft_select(char c, va_list *ap, int *counter, int *flag);

void	ft_putchar(char c, int *counter, int *flag);
void	ft_putstr(char *str, int *counter, int *flag);
void	ft_putnbr(long n, int *counter, int *flag);
void	ft_puthex(unsigned long n, int *counter, int *flag, char x_case);
void	ft_putaddress(void *address, int *counter, int *flag);

#endif
