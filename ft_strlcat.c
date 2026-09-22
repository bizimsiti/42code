/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 16:48:00 by mmetin            #+#    #+#             */
/*   Updated: 2026/09/15 13:35:30 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *str, size_t size)
{
	size_t	dest_len;
	size_t	str_len;
	size_t	i;
	size_t	j;

	dest_len = 0;
	while (dest[dest_len] != '\0' && dest_len < size)
		dest_len++;
	str_len = ft_strlen(str);
	if (size <= dest_len)
		return (size + str_len);
	i = dest_len;
	j = 0;
	while (str[j] != '\0' && (dest_len + j) < (size - 1))
	{
		dest[i] = str[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest_len + str_len);
}
