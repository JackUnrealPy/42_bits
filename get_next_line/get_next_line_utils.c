/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/07 12:44:40 by agara             #+#    #+#             */
/*   Updated: 2024/10/09 22:37:58 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char		*res;
	size_t		i;

	if (nmemb != 0 && (((size * nmemb) / nmemb) != size))
		return (NULL);
	res = malloc(nmemb * size);
	if (!res)
		return (NULL);
	i = 0;
	while (i < (nmemb * size))
		res[i++] = '\0';
	return (res);
}

int	nlchr(char	*str)
{
	int	i;

	i = 1;
	if (!str || ft_strlen(str) == 0)
		return (-1);
	while (str[i - 1] != '\n')
	{
		if (!str[i - 1])
			return (0);
		i++;
	}
	return (i);
}

char	*ft_strjoin(char *line, char *buf)
{
	char	*res;
	int		len;
	int		i;
	int		j;

	if (!line)
		return (ft_strdup(buf));
	if (!buf)
		return (ft_strdup(line));
	len = ((int)ft_strlen(line) + (int)ft_strlen(buf));
	res = malloc(sizeof(char) * (len + 1));
	if (!res)
		return (NULL);
	i = -1;
	while (line[++i])
		res[i] = line[i];
	j = 0;
	while (j < (int)ft_strlen(buf) + 1)
		res[i++] = buf[j++];
	return (res);
}

size_t	ft_strlen(const char *s)
{
	size_t	size;

	size = 0;
	if (!s)
		return (0);
	while (s[size])
		size++;
	return (size);
}

char	*ft_strdup(const char *str)
{
	char	*res;
	int		len;
	int		i;

	len = (int)ft_strlen(str);
	res = ft_calloc(sizeof(char), (len + 1));
	if (len == 0)
		return (res);
	if (!res)
		return (NULL);
	i = 0;
	while (str[i])
	{
		res[i] = str[i];
		i++;
	}
	return (res);
}
