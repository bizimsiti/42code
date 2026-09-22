/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 18:18:50 by mmetin            #+#    #+#             */
/*   Updated: 2026/09/09 18:21:18 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *str)
{
	size_t	len;
	char	*new;

	len = ft_strlen(str) + 1;
	new = (char *)malloc(len);
	if (!new)
		return (NULL);
	return ((char *)ft_memcpy(new, str, len));
}
