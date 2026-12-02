/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 20:54:43 by agara             #+#    #+#             */
/*   Updated: 2026/01/14 19:53:40 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#define EPSILON 1.0 / 512

Fixed::Fixed(const int num)
{
	// std::cout << "INT constructor called" << std::endl;
	_number = num << _fBits;
}

Fixed::Fixed(const float num)
{
	// std::cout << "FLOAT constructor called" << std::endl;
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
	// std::cout << "Default constructor called" << std::endl; 
}

Fixed::Fixed(const Fixed& cp)
{
	// std::cout << "copy constructor called" << std::endl; 
	this->setRawBits(cp.getRawBits());
}
 
void	Fixed::setRawBits( int const raw )
{
	this->_number = raw;
}

int Fixed::getRawBits( void ) const
{
	// std::cout << "getRawBits member function called" << std::endl; 
	return (this->_number);
}

Fixed &Fixed::operator=(const Fixed &src)
{
	// std::cout << "Copy assignment operator called" << std::endl; 
	this->setRawBits(src.getRawBits());
	return (*this);
}

std::ostream    &operator<<(std::ostream &out, Fixed const &fixed)
{
	out << fixed.toFloat();
	return (out);
}

float	Fixed::operator*(Fixed const right) const
{
	return (this->toFloat() * right.toFloat());
}

float	Fixed::operator/(Fixed const right) const 
{
	return (this->toFloat() / right.toFloat());
}

float	Fixed::operator+(Fixed const right) const
{
	return (this->toFloat() + right.toFloat());
}

float	Fixed::operator-(Fixed const right) const
{
	return (this->toFloat() - right.toFloat());
}

bool	Fixed::operator>(Fixed const right) const
{
	return (this->toFloat() > right.toFloat());
}

bool	Fixed::operator<(Fixed const right) const
{
	return (this->toFloat() < right.toFloat());
}

bool	Fixed::operator>=(Fixed const right) const
{
	return (this->toFloat() >= right.toFloat());
}

bool	Fixed::operator<=(Fixed const right) const
{
	return (this->toFloat() <= right.toFloat());
}

bool	Fixed::operator==(Fixed const right) const
{
	float	sub;

	sub = this->toFloat() - right.toFloat();
	if (sub == 0 || (sub < 0 && sub > (-1 * EPSILON)) || (sub > 0 && sub < EPSILON))
		return (1);
	return (0);
}

bool	Fixed::operator!=(Fixed const right) const
{
	float	sub;

	sub = this->toFloat() - right.toFloat();
	if (sub == 0 || (sub < 0 && sub > (-1 * EPSILON)) || (sub > 0 && sub < EPSILON))
		return (0);
	return (1);
}

Fixed	&Fixed::operator++(void)
{
	this->setRawBits(this->getRawBits() + (1 << _fBits));
	return(*this);
}

Fixed	&Fixed::operator--(void)
{
	this->setRawBits(this->getRawBits() - (1 << _fBits));
	return(*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed	tmp;

	tmp = *this;
	this->setRawBits(this->getRawBits() + (1 << _fBits));
	return(tmp);
}

Fixed	Fixed::operator--(int)
{
	Fixed	tmp;

	tmp = *this;
	this->setRawBits(this->getRawBits() - (1 << _fBits));
	return(tmp);
}

const Fixed	&Fixed::min(Fixed const &a, Fixed const &b)
{
	// std::cout << "const min" << std::endl;
	if (a > b)
		return (b);
	return (a);
}

const Fixed	&Fixed::max(Fixed const &a, Fixed const &b)
{
	// std::cout << "const max" << std::endl;
	if (b > a)
		return (b);
	return (a);
}

Fixed	&Fixed::min(Fixed &a, Fixed &b)
{
	// std::cout << "min" << std::endl;
	if (a > b)
		return (b);
	return (a);
}

Fixed	&Fixed::max(Fixed &a, Fixed &b)
{
	// std::cout << "max" << std::endl;
	if (b > a)
		return (b);
	return (a);
}
Fixed::~Fixed()
{
	// std::cout << "Destructor called" << std::endl; 
}
