/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 16:55:43 by agara             #+#    #+#             */
/*   Updated: 2025/10/26 16:55:44 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.hpp"

void	getUserInput(std::string &cmd, bool main)
{
	cmd = "";
	while (1)
	{
		std::getline(std::cin, cmd, '\n');
		if (!main && (!cmd[0] || cmd.find_last_not_of(' ') == std::string::npos))
			std::cout << "This field cannot be empty..." << std::endl;
		else
			break ;
	}
}

int		get_oldest(Contact contacts[])
{
	int res = 0;

	for (int i = 1; i < 8; i++)
	{
		if (contacts[i].get_time() < contacts[res].get_time())
			res = i;
	}
	return (res);
}

std::string	static format_str(std::string str)
{
	std::string	res;

	res = str;
	if (res.length() > 10)
	{
		res.resize(10);
		res[9] = '.';
	}
	return (res);
}

void	display_line(int index, std::string f_name, std::string l_name, std::string n_name)
{
	std::string	strs[3];

	std::cout << std::internal << std::setw(10) << index << '|';
	std::cout << std::right << std::setw(10) << format_str(f_name) << '|';
	std::cout << std::right << std::setw(10) << format_str(l_name) << '|';
	std::cout << std::right << std::setw(10) << format_str(n_name) << std::endl;
}
