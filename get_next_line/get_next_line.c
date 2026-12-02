/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/07 12:44:25 by agara             #+#    #+#             */
/*   Updated: 2024/10/09 23:58:39 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static int	addup(char **line, char *chunk)
{
	char	*temp;

	if (!chunk)
		return (0);
	if (!*line)
	{
		*line = ft_strdup(chunk);
		return (1);
	}
	temp = ft_strjoin(*line, chunk);
	if (!temp)
		return (0);
	free(*line);
	*line = temp;
	return (1);
}

static char	*extract_line(char *buf)
{
	char	*line;
	int		i;

	if (nlchr(buf) == 0)
	{
		line = ft_strdup(buf);
		if (!line)
			return (free(buf), NULL);
		return (line);
	}
	line = ft_calloc((nlchr(buf) + 1), sizeof(char));
	if (!line)
		return (free(buf), ft_calloc(1, 1));
	i = -1;
	while (++i < nlchr(buf))
		line[i] = buf[i];
	return (line);
}

static char	*readloop(int fd, char *buf)
{
	int		readbytes;
	char	*chunk;

	if (!buf)
		buf = ft_calloc(1, 1);
	readbytes = 1;
	while (nlchr(buf) <= 0 && readbytes > 0)
	{
		chunk = ft_calloc(BUFFER_SIZE + 1, sizeof(char));
		if (!chunk)
			return (free(buf), NULL);
		readbytes = read(fd, chunk, BUFFER_SIZE);
		if (readbytes == -1)
		{
			free(chunk);
			free(buf);
			return (NULL);
		}
		if (addup(&buf, chunk) == 0)
			return (free(chunk), buf);
		else if (readbytes < BUFFER_SIZE)
			return (free(chunk), buf);
		free(chunk);
	}
	return (buf);
}

static char	*extract_leftover(char *buf)
{
	char	*leftover;
	int		i;
	int		j;

	leftover = ft_calloc(1, (ft_strlen(buf) - nlchr(buf) + 1));
	if (!leftover)
		return (free(buf), NULL);
	i = 0;
	while (buf[i] && buf[i] != '\n')
		i++;
	j = 0;
	while (buf[++i])
		leftover[j++] = buf[i];
	free(buf);
	buf = NULL;
	return (leftover);
}

char	*get_next_line(int fd)
{
	static char	*buf = NULL;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buf = readloop(fd, buf);
	if (!buf)
		return (NULL);
	if (ft_strlen(buf) == 0)
	{
		free(buf);
		buf = NULL;
		return (NULL);
	}
	line = extract_line(buf);
	if (ft_strlen(buf) > ft_strlen(line))
		buf = extract_leftover(buf);
	else
	{
		free(buf);
		buf = NULL;
	}
	return (line);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int				fd;
// 	char			*res;

// 	fd = open("test", O_RDONLY);
// 	for (int i = 0; i < 8; i++)
// 	{
// 		res = get_next_line(fd);
// 		printf("res:[%s]", res);
// 		if (res)
// 			free(res);
// 	}
// 	return (0);
// }