/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 21:58:32 by agara             #+#    #+#             */
/*   Updated: 2025/02/24 14:26:57 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/pipex.h"

static int	handlepath(char **paths, char **cmd, char **res)
{
	char	*fullpath;
	int		i;

	i = -1;
	while (paths[++i])
	{
		fullpath = ft_strjoin(paths[i], *cmd);
		if (!fullpath)
			return (free(*cmd), ft_cleanstrarr(paths), 0);
		if (access(fullpath, F_OK) == 0)
		{
			ft_terminate(1, res);
			*res = ft_strdup(fullpath);
			if (!*res)
				return (free(fullpath), 0);
			if (access(*res, X_OK) == 0)
			{
				free(fullpath);
				break ;
			}
		}
		free(fullpath);
		fullpath = NULL;
	}
	return (1);
}

static char	*search_path(char *str, char *cmd)
{
	char	**paths;
	char	*res;

	if (!cmd)
		return (NULL);
	paths = ft_split(str, ':');
	if (!paths)
		return (free(cmd), NULL);
	res = NULL;
	if (!handlepath(paths, &cmd, &res))
		return (NULL);
	ft_cleanstrarr(paths);
	if (!res)
		return (cmd);
	free(cmd);
	return (res);
}

int	getpath(char **envp, char **cmd)
{
	char	*path;
	int		i;

	path = NULL;
	i = -1;
	while (envp[++i])
	{
		if (ft_strncmp(envp[i], "PATH", 4) == 0)
		{
			path = search_path(envp[i] + 5, ft_strjoin("/", cmd[0]));
			if (!path)
				return (ft_cleanstrarr(cmd), 0);
			break ;
		}
	}
	if (!i)
		perror("no environment");
	free(cmd[0]);
	cmd[0] = path;
	return (1);
}

static void	countquotes(int *quoteindex, char *argi, int *j)
{
	if (*quoteindex == -1)
		*quoteindex = *j;
	else
	{
		argi[*j] = ' ';
		argi[*quoteindex] = ' ';
		*quoteindex = -1;
	}
}

int	charcheck(char **argv)
{
	int	i;
	int	j;
	int	quoteindex;

	i = -1;
	while (argv[++i])
	{
		quoteindex = -1;
		j = -1;
		while (argv[i][++j])
		{
			if (argv[i][j] == '|')
				return (0);
			if (argv[i][j] < 14 && argv[i][j] > 8)
				argv[i][j] = ' ';
			if (argv[i][j] == '\'')
				countquotes(&quoteindex, argv[i], &j);
		}
	}
	return (1);
}
