/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 16:09:20 by agara             #+#    #+#             */
/*   Updated: 2025/11/11 15:23:35 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int	main(void)
{
	std::string	str = "HI THIS IS BRAIN";
	std::string	*stringPTR = &str;
	std::string	&stringREF = str;

	std::cout << "str adr:	" << &str << std::endl;
	std::cout << "str PTR adr:	" << stringPTR << std::endl;
	std::cout << "str REF adr:	" << &stringREF << std::endl;
	
	std::cout << "str:		" << str << std::endl;
	std::cout << "str PTR:	" << *stringPTR << std::endl;
	std::cout << "str REF:	" << stringREF << std::endl;
	return 0;
}
