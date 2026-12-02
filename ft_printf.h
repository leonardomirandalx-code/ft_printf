/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leomiran <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:38:35 by leomiran          #+#    #+#             */
/*   Updated: 2026/12/02 14:31:13 by leomiran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef	FT_PRINTF_H

# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdbool.h>

# define ERROR -1

# define especifier "cspdiuxX%"

# define hex "0123456789abcdef"
# define HEX "0123456789ABCDEF"

int	ft_printf(const char *format, ...);
int	ft_putchar(char c, int *counter);
int	ft_putstr(char *str, int *counter);


#endif
