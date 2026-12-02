/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 21:56:35 by agara             #+#    #+#             */
/*   Updated: 2025/03/03 19:26:43 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/pipex.h"

static char	**parsecmd(char *arg, char **envp)
{
	char	**cmd;

	cmd = ft_split(arg, ' ');
	if (!cmd)
		return (NULL);
	if (!cmd[0])
	{
		ft_cleanstrarr(cmd);
		cmd = malloc(sizeof(char *) * 2);
		if (!arg[0])
			cmd[0] = ft_calloc(1, 1);
		else
			cmd[0] = ft_strdup(arg);
		cmd[1] = NULL;
	}
	else if ((cmd[0][0] == '/') || (cmd[0][0] == '.'))
		return (cmd);
	else if (!getpath(envp, cmd))
		return (NULL);
	return (cmd);
}

static void	init(t_data *data, char **argv, char **envp)
{
	data->envp = envp;
	data->cmd1 = parsecmd(argv[2], envp);
	if (!(data->cmd1))
	{
		ft_putstr_fd("cmd1 error\n", 2);
		exit(1);
	}
	data->cmd2 = parsecmd(argv[3], envp);
	if (!(data->cmd2))
	{
		ft_putstr_fd("cmd2 error\n", 2);
		ft_cleanstrarr(data->cmd1);
		exit(1);
	}
	if (pipe(data->fd) < 0)
	{
		ft_putstr_fd("pipe error\n", 2);
		if (data->cmd1)
			ft_cleanstrarr(data->cmd1);
		if (data->cmd2)
			ft_cleanstrarr(data->cmd2);
		exit(1);
	}
}

static void	check(int argc, char **argv)
{
	if (argc != 5)
	{
		ft_putstr_fd("bad arguments: ./pipex infile cmd1 cmd2 outfile\n", 2);
		exit(1);
	}
	if (!charcheck(argv))
	{
		ft_putstr_fd("parse error\n", 2);
		exit(1);
	}
}

int	main(int argc, char **argv, char **envp)
{
	t_data	data;
	int		status;
	pid_t	pid1;
	pid_t	pid2;

	check(argc, argv);
	init(&data, argv, envp);
	pid1 = -1;
	if (data.cmd1)
		pid1 = sproc(0, &data, argv[1]);
	pid2 = sproc(1, &data, argv[4]);
	ft_cleanstrarr(data.cmd1);
	ft_cleanstrarr(data.cmd2);
	close(data.fd[0]);
	close(data.fd[1]);
	waitpid(pid1, &status, 0);
	waitpid(pid2, &status, 0);
	if (WIFEXITED(status))
		return (WEXITSTATUS(status));
	return (0);
}
