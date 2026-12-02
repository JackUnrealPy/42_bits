/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 20:54:43 by agara             #+#    #+#             */
/*   Updated: 2025/11/11 16:38:48 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed(): _number(0)
{
	std::cout << "Default constructor called" << std::endl; 
}

Fixed::Fixed(const Fixed& cp)
{
	std::cout << "copy constructor called" << std::endl; 
	this->setRawBits(cp.getRawBits());
}
 
void	Fixed::setRawBits( int const raw )
{
	this->_number = raw;
}

int Fixed::getRawBits( void ) const
{
	std::cout << "getRawBits member function called" << std::endl; 
	return (this->_number);
}

Fixed &Fixed::operator=(const Fixed &src)
{
	std::cout << "Copy assignment operator called" << std::endl; 
	this->setRawBits(src.getRawBits());
	return (*this);
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl; 
}
