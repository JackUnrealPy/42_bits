/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 16:55:14 by agara             #+#    #+#             */
/*   Updated: 2025/10/26 16:55:15 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact()
{
	_time = std::time(NULL);
}

Contact::Contact(std::string first_name, std::string last_name, std::string nick_name, std::string phone_num, std::string darkest_secret)
{
	_time = std::time(NULL);
	_first_name = first_name;
	_last_name = last_name;
	_nick_name = nick_name;
	_phone_num = phone_num;
	_darkest_secret = darkest_secret;
}

Contact::~Contact()
{
}

std::string	Contact::get_f_name()
{
	return (_first_name);
}
std::string	Contact::get_l_name()
{
	return (_last_name);
}
std::string	Contact::get_n_name()
{
	return (_nick_name);
}
std::string	Contact::get_num()
{
	return (_phone_num);
}
std::string	Contact::get_secret()
{
	return (_darkest_secret);
}

std::time_t Contact::get_time()
{
	return (_time);
}
