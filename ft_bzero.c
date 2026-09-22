/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/20 06:05:48 by mmetin            #+#    #+#             */
/*   Updated: 2026/09/20 06:09:08 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "libft.h"
void	ft_bzero(void *src, size_t n)
{
	unsigned char	*s;
	size_t			i;

	s = (unsigned char *)src;
	i = 0;
	while (i < n)
	{
		s[i] = 0;
		i++;
	}
}
