/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmetin <mmetin@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 13:12:40 by mmetin            #+#    #+#             */
/*   Updated: 2026/11/22 01:14:25 by mmetin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*read_file(int fd, char *temp_string)
{
	int		read_size;
	char	*line;
	char	*temp_s;

	if (ft_strchr(temp_string, '\n'))
		return (temp_string);
	line = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!line)
		return (NULL);
	read_size = 1;
	while (read_size > 0)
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
		temp_s = temp_string;
		temp_string = ft_strjoin(temp_s, line);
		free(temp_s);
		if(ft_strchr(line,'\n'))
			break;
	}
	free(line);
	return (temp_string);
}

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
	int		i;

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
	new = ft_substr(str, i + 1, ft_strlen(str) - i);
	free(str);
	return (new);
}

char	*get_next_line(int fd)
{
	static char	*temp_string;
	char		*return_value;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!temp_string)
	{
		temp_string = malloc(1);
		if (!temp_string)
			return (NULL);
		temp_string[0] = '\0';
	}
	temp_string = read_file(fd, temp_string);
	if (!temp_string)
		return (NULL);
	return_value = get_return_value(temp_string);
	if (!return_value)
	{
		free(temp_string);
		temp_string = NULL;
		return (NULL);
	}
	temp_string = update_value(temp_string);
	return (return_value);
}

// int	main(void)
// {
// 	int		fd;
// 	char	*value;

// 	fd = open("test.txt", O_CREAT | O_RDWR, 0644);
// 	while ((value = get_next_line(fd)) != NULL)
// 	{
// 		printf("%s", value);
// 		free(value);
// 	}
// 	system("leaks a.out");
// }
