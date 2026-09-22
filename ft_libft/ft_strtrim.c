/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 19:44:42 by mmetin            #+#    #+#             */
/*   Updated: 2026/09/23 00:10:49 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	end = ft_strlen(s1);
	printf("ilk end %ld\n",end);

	while (ft_strchr(set, s1[start]) != NULL && s1[start] != '\0')
	{
		printf("start %ld\n",start);
		start++;
	}
		printf("start-end %ld\n",start-end);

	while (end > start && ft_strchr(set, s1[end - 1]) != NULL)
	{
		printf("end %ld\n",end);
		end--;
	}
	printf("end - start %ld\n",end -start);
	return (ft_substr(s1, start, end - start));
}
