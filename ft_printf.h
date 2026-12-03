/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leomiran <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:38:35 by leomiran          #+#    #+#             */
/*   Updated: 2026/12/03 23:55:02 by leomiran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef	FT_PRINTF_H

# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdbool.h>

# define ERROR -1

# define SPECIFIER "cspdiuxX%"

# define HEX_LOWER "0123456789abcdef"
# define HEX_UPPER "0123456789ABCDEF"

void	ft_printf(const char *format, ...);
void	ft_putchar(char c, int *counter, int *flag);
void	ft_putstr(char *str, int *counter, int *flag);
void	ft_putnbr(long n, int *counter, int *flag);
void	ft_puthex(unsigned long n, int *counter, int *flag, char x_case);

#endif
