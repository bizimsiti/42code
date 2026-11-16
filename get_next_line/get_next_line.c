/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 13:12:40 by mmetin            #+#    #+#             */
/*   Updated: 2026/11/14 19:13:40 by mmetin           ###   ########.fr       */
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

char *update_value(char *str)
{
	int i,j;
	char *new;
	if (!str || !str[0])
		return (NULL);
	i = 0;
	while (str[i] && str[i] != '\n')
	{
		i++;
	}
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
	gnl = get_return_value(temp_string);
	return (gnl);
}

int	main(void)
{
	int	fd;
	char *value;
	char *val2;
	fd = open("test.txt", O_CREAT | O_RDWR, 0644);
	value = get_next_line(fd);
	val2 = get_next_line(fd);
	printf("%s",value);
	printf("%s",val2);

	free(value);
}
