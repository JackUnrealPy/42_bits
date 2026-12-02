/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 20:54:43 by agara             #+#    #+#             */
/*   Updated: 2026/01/14 18:18:38 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed(const int num)
{
	std::cout << "INT constructor called" << std::endl;
	_number = num << _fBits;
}

Fixed::Fixed(const float num)
{
	std::cout << "FLOAT constructor called" << std::endl;
	_number = roundf(num * (1 << _fBits));
}

float	Fixed::toFloat(void) const
{
	return ((float)_number / (1 << _fBits));
}

int		Fixed::toInt(void) const
{
	return (_number >> _fBits);
}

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

std::ostream    &operator<<(std::ostream &out, Fixed const &fixed)
{
	out << fixed.toFloat();
	return (out);
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl; 
}
