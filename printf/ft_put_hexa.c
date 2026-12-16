/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_hexa.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 16:01:55 by mmetin            #+#    #+#             */
/*   Updated: 2026/12/13 14:32:28 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_convert_hexa(unsigned int nbr, char *base)
{
	unsigned int	base_len;
	int				len;

	base_len = 16;
	len = 0;
	if (nbr >= base_len)
	{
		len += ft_convert_hexa(nbr / base_len, base);
		len += ft_convert_hexa(nbr % base_len, base);
	}
	else
		len += write(1, &base[nbr], 1);
	return (len);
}

int	ft_put_hexa(unsigned int nbr, char specifier)
{
	char	*base;

	base = "0123456789abcdef";
	if (specifier == 'X')
		base = "0123456789ABCDEF";
	return (ft_convert_hexa(nbr, base));
}

static int	ft_convert_binary(unsigned int nbr, char *base)
{
	unsigned int	base_len;
	int				len;

	base_len = 2;
	len = 0;
	if (nbr >= base_len)
	{
		len += ft_convert_binary(nbr / base_len, base);
		len += ft_convert_binary(nbr % base_len, base);
	}
	else
		len += write(1, &base[nbr], 1);
	return (len);
}
int	ft_put_bn(unsigned int nbr)
{
	char	*base;

	base = "01";
	return (ft_convert_binary(nbr, base));
}
