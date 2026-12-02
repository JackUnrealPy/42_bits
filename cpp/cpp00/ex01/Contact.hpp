/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 16:55:20 by agara             #+#    #+#             */
/*   Updated: 2025/10/26 16:55:21 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_H
# define CONTACT_H
# include <string>
# include <ctime>

class Contact
{
	private:
		std::string	_first_name;
		std::string	_last_name;
		std::string	_nick_name;
		std::string	_phone_num;
		std::string	_darkest_secret;
		std::time_t	_time;

	public:
		Contact(std::string	first_name,
				std::string	last_name,
				std::string	nick_name,
				std::string	phone_num,
				std::string	darkest_secret);
		Contact();
		~Contact();
		std::string	get_f_name();
		std::string	get_l_name();
		std::string	get_n_name();
		std::string	get_num();
		std::string	get_secret();
		std::time_t	get_time();
};

#endif
