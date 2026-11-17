/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 13:12:40 by mmetin            #+#    #+#             */
/*   Updated: 2026/11/17 03:43:06 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_return_value(char *str)
{
	int		i;
	char	*new;
	int		j;

	if (!str || !str[0])
		return (NULL);
	i = 0;
	while (str[i] && str[i] != '\n')
	{
		i++;
	}
	new = malloc((i + 2) * sizeof(char));
	if (!new)
		return (NULL);
	j = 0;
	while (j <= i)
	{
		new[j] = str[j];
		j++;
	}
	new[j] = '\0';
	return (new);
}

char	*update_value(char *str)
{
	char	*new;
	int		k;

	int i, j, n_idx;
	if (!str || !str[0])
		return (NULL);
	i = 0;
	while (str[i] && str[i] != '\n')
	{
		i++;
	}
	if (str[i] == '\0')
	{
		free(str);
		return (NULL);
	}
	n_idx = i;
	k = 0;
	while (str[i] != '\0')
	{
		k++;
		i++;
	}
	new = malloc((k + 2) * sizeof(char));
	if (!new)
	{
		free(str);
		return (NULL);
	}
	j = 0;
	while (str[n_idx + 1] != '\0')
	{
		new[j] = str[n_idx + 1];
		j++;
		n_idx++;
	}
	free(str);
	new[j] = '\0';
	return (new);
}

char	*get_next_line(int fd)
{
	static char	*temp_string;
	int			read_size;
	char		*line;
	char		*gnl;

	// char *return_value;
	// int temp_string_len ;
	if (fd < 0 || BUFFER_SIZE < 0)
		return (NULL);
	if (!temp_string)
	{
		temp_string = malloc(1);
		temp_string[0] = '\0';
	}
	line = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!line)
		return (NULL);
	read_size = 1;
	while (!ft_strchr(temp_string, '\n') && read_size != 0)
	{
		read_size = read(fd, line, BUFFER_SIZE);
		if (read_size == -1)
		{
			free(line);
			free(temp_string);
			temp_string = NULL;
			return (NULL);
		}
		line[read_size] = '\0';
		temp_string = ft_strjoin(temp_string, line);
	}
	free(line);
	// printf("temp : %s\n", temp_string);
	gnl = get_return_value(temp_string);
	temp_string = update_value(temp_string);
	// printf("updated : %s\n", temp_string);
	return (gnl);
}

int	main(void)
{
	int		fd;
	char	*value;

	fd = open("test.txt", O_CREAT | O_RDWR, 0644);
	while ((value = get_next_line(fd)) != NULL)
	{
		printf("%s", value);
		free(value);
	}
}
