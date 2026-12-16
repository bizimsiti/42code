/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 15:17:43 by mmetin            #+#    #+#             */
/*   Updated: 2026/12/01 22:42:44 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base(unsigned long nbr, char *base)
{
	unsigned long	base_len;
	int				len;

	if (!base)
		return (0);
	base_len = 0;
	while (base[base_len])
		base_len++;
	if (base_len < 2)
		return (0);
	len = 0;
	if (nbr >= base_len)
		len += ft_putnbr_base(nbr / base_len, base);
	len += write(1, &base[nbr % base_len], 1);
	return (len);
}
