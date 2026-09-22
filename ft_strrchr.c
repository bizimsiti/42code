/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 17:04:06 by mmetin            #+#    #+#             */
/*   Updated: 2026/09/15 14:24:38 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	unsigned char	*s;
	unsigned char	a;
	int				i;
	int				str_len;

	s = (unsigned char *)str;
	a = (unsigned char)c;
	str_len = 0;
	while (str[str_len] != '\0')
	{
		str_len++;
	}
	i = str_len;
	while (i >= 0)
	{
		if (s[i] == a)
		{
			return ((char *)&s[i]);
		}
		i--;
	}
	return (NULL);
}
