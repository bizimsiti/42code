/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 17:09:38 by mmetin            #+#    #+#             */
/*   Updated: 2026/09/15 14:08:41 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *src, int c, size_t n)
{
	const unsigned char	*s;
	unsigned char		a;
	size_t				i;

	s = (unsigned char *)src;
	a = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (s[i] == a)
		{
			return ((void *)&s[i]);
		}
		i++;
	}
	return (NULL);
}
