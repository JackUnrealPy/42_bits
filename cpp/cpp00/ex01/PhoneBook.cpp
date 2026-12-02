/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 16:55:36 by agara             #+#    #+#             */
/*   Updated: 2025/10/26 16:55:37 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook()
{
	_size = 0;
}

PhoneBook::~PhoneBook()
{
}

void	PhoneBook::add_contact()
{
	std::string f_name;
	std::string l_name;
	std::string n_name;
	std::string p_num;
	std::string d_secret;

	std::cout << "First Name:" << std::endl;
	getUserInput(f_name, 0);
	std::cout << "Last Name:" << std::endl;
	getUserInput(l_name, 0);
	std::cout << "Nick Name:" << std::endl;
	getUserInput(n_name, 0);
	std::cout << "Phone Number:" << std::endl;
	getUserInput(p_num, 0);
	std::cout << "Darkest Secret:" << std::endl;
	getUserInput(d_secret, 0);

	if (_size <= 7)
		contacts[_size++] = Contact(f_name, l_name, n_name, p_num, d_secret);
	else
		contacts[get_oldest(contacts)] = Contact(f_name, l_name, n_name, p_num, d_secret);
}

int	PhoneBook::get_size()
{
	return (_size);
}

void	PhoneBook::search()
{
	std::string	index;

	if (!_size)
		return ;
	std::cout << "Index     |First Name|Last Name |Nick Name" << std::endl;
	for	(int i = 0; i < _size; i++)
		display_line(i, contacts[i].get_f_name(), contacts[i].get_l_name(), contacts[i].get_n_name());
	std::cout << "Choose a contact:" << std::endl;
	std::cin >> index;
	while (index.length() != 1 || !isdigit(index[0]) || (index[0] - '0') >= _size)
	{
		std::cout << "Enter the index in the range of 0 and " << _size - 1 << std::endl;
		std::cin >> index;
	}
	std::cout << contacts[index[0] - '0'].get_f_name() << std::endl;
	std::cout << contacts[index[0] - '0'].get_l_name() << std::endl;
	std::cout << contacts[index[0] - '0'].get_n_name() << std::endl;
	std::cout << contacts[index[0] - '0'].get_num() << std::endl;
	std::cout << contacts[index[0] - '0'].get_secret() << std::endl << std::endl;
}
