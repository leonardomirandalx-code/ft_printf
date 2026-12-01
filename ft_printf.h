/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leomiran <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:38:35 by leomiran          #+#    #+#             */
/*   Updated: 2026/12/01 16:50:35 by leomiran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef	FT_PRINTF_H

# define FT_PRINTF_H

#include <stdarg.h>

int ft_printf(const char *format, ...);
int ft_putchar(char c);
intft_putstr(char *str);

