/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 21:54:44 by agara             #+#    #+#             */
/*   Updated: 2025/01/16 22:01:35 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H

# include "libft.h"
# include <sys/wait.h>
# include <stdio.h>
# include <sys/types.h>

typedef struct s_data
{
	char	**cmd1;
	char	**cmd2;
	char	*infile;
	char	*outfile;
	int		fd[2];
	char	**envp;
}	t_data;

int		getpath(char **envp, char **cmd);
int		charcheck(char **argv);
pid_t	sproc(int flag, t_data *data, char *path);

#endif