/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leomiran <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:32:25 by leomiran          #+#    #+#             */
/*   Updated: 2026/12/02 14:47:52 by leomiran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	is_specifier(char c)
{
    int i;

    i = 0;
    while (specifier[i])
    {
        if c == specifier[i]
            return (TRUE);
        i++;
    }
    return (FALSE);
}

