/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exec.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 21:58:32 by agara             #+#    #+#             */
/*   Updated: 2025/03/03 19:29:16 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/pipex.h"

static int	commanderrorcheck(char **cmd)
{
	if (!cmd[0][0])
		return (ft_putstr_fd("'': command not found\n", 2), 127);
	if (access(cmd[0], F_OK))
	{
		ft_putstr_fd(cmd[0] + 1, 2);
		ft_putstr_fd(": command not found\n", 2);
		return (127);
	}
	else if (access(cmd[0], X_OK))
	{
		ft_putstr_fd(cmd[0] + 1, 2);
		ft_putstr_fd(": permission denied\n", 2);
		return (126);
	}
	return (1);
}

static void	runsource(t_data *data, char *path)
{
	int		infile;

	infile = open(path, O_RDONLY);
	if (infile < 0)
	{
		perror(path);
		close(data->fd[1]);
		close(data->fd[0]);
		ft_cleanstrarr(data->cmd1);
		ft_cleanstrarr(data->cmd2);
		exit(1);
	}
	commanderrorcheck(data->cmd1);
	close(data->fd[0]);
	dup2(data->fd[1], 1);
	dup2(infile, 0);
	if (execve(data->cmd1[0], data->cmd1, data->envp))
	{
		close(data->fd[1]);
		close(infile);
		ft_cleanstrarr(data->cmd1);
		ft_cleanstrarr(data->cmd2);
		exit(1);
	}
}

static void	rundest(t_data *data, char *path)
{
	int		outfile;
	int		err;

	outfile = open(path, O_WRONLY | O_CREAT | O_TRUNC, 0777);
	if (outfile < 0)
	{
		perror(path);
		close(data->fd[1]);
		close(data->fd[0]);
		ft_cleanstrarr(data->cmd1);
		ft_cleanstrarr(data->cmd2);
		exit(1);
	}
	err = commanderrorcheck(data->cmd2);
	close(data->fd[1]);
	dup2(outfile, 1);
	dup2(data->fd[0], 0);
	if (execve(data->cmd2[0], data->cmd2, data->envp))
	{
		close(data->fd[0]);
		close(outfile);
		ft_cleanstrarr(data->cmd1);
		ft_cleanstrarr(data->cmd2);
		exit(err);
	}
}

pid_t	sproc(int flag, t_data *data, char *path)
{
	pid_t	pid;

	pid = fork();
	if (pid < 0)
		perror("dest fork error");
	if (!pid)
	{
		if (flag)
			rundest(data, path);
		else
			runsource(data, path);
	}
	return (pid);
}
