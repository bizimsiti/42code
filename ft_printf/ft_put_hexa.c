/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_hexa.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 16:01:55 by mmetin            #+#    #+#             */
/*   Updated: 2026/10/14 16:01:57 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

static void ft_convert_hexa(unsigned int nbr,char *base)
{
    unsigned int base_len = 16;
	if (nbr>= base_len)
	{
		ft_convert_hexa(nbr / base_len, base);
		ft_convert_hexa(nbr % base_len, base);
	}
	else
	{
		write(1, &base[nbr], 1);
	}
}
void ft_put_hexa(unsigned int nbr,char specifier)
{
    char *base = "0123456789abcdef";
    if(specifier == 'X')
    {
        base = "0123456789ABCDEF";
    }
	ft_convert_hexa(nbr,base);
}
