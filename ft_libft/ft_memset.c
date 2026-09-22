/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 15:38:37 by mmetin            #+#    #+#             */
/*   Updated: 2026/09/23 00:10:28 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
void	*ft_memset(void *dest, int c, size_t n)
{
	unsigned char	*d;
	unsigned char	a;
	size_t			i;

	d = (unsigned char *)dest;
	a = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		d[i] = a;
		i++;
	}
	return (dest);
}
