/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 16:55:29 by agara             #+#    #+#             */
/*   Updated: 2025/10/26 16:55:29 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.hpp"

int	main()
{
	std::string	cmd;
	PhoneBook	book;

	std::cout << "cmd:" << std::endl;
	while (1)
	{
		getUserInput(cmd, 1);
		if (!cmd.compare("EXIT"))
			break ;
		else if (!cmd.compare("ADD"))
		{
			book.add_contact();
			std::cout << "cmd:" << std::endl;
		}
		else if (!cmd.compare("SEARCH"))
		{
			book.search();
			std::cout << "cmd:" << std::endl;
		}
	}
	return 0;
}
