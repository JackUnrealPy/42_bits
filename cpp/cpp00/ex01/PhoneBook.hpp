/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 16:55:40 by agara             #+#    #+#             */
/*   Updated: 2025/10/26 16:55:40 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
# define PHONEBOOK_H
#include "Contact.hpp"
#include "utils.hpp"

class PhoneBook
{
	private:
		int		_size;

	public:
		PhoneBook();
		~PhoneBook();

		Contact	contacts[8];
		
		void	add_contact();
		void	search();
		int		get_size();

};

#endif
