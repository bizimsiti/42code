/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 18:12:55 by mmetin            #+#    #+#             */
/*   Updated: 2026/09/20 06:15:12 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*field;

	if (count != 0 && size > (size_t)-1 / count)
		return (NULL);
	field = malloc(count * size);
	if (!field)
	{
		return (NULL);
	}
	ft_bzero(field, count * size);
	return (field);
}
