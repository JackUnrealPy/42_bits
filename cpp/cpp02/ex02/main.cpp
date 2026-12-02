/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 16:09:11 by agara             #+#    #+#             */
/*   Updated: 2026/01/14 19:24:06 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main( void )
{
// Fixed a;
// Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

// std::cout << a << std::endl;
// std::cout << ++a << std::endl;
// std::cout << a << std::endl;
// std::cout << a++ << std::endl;
// std::cout << a << std::endl;
// std::cout << b << std::endl;
// std::cout << Fixed::max( a, b ) << std::endl;

const Fixed a(6);
const Fixed b(3);

std::cout << a * b << std::endl;
std::cout << a / b << " " << b / a << std::endl;
std::cout << a + b << std::endl;
std::cout << a - b << std::endl;
std::cout << (a>b) << " " << (a>=b) << " " << (a<b) << " " << (a<=b) << " " << (b==a) << " " << (b!=a) << std::endl;

// Fixed a(0.1f);
// std::cout << a << std::endl;
// std::cout << ++a << " " << a << std::endl;
// std::cout << a++ << " " << a << std::endl;
// std::cout << --a << " " << a << std::endl;
// std::cout << a-- << " " << a << std::endl;
// a = a + 2;
// const Fixed b(2);
// std::cout << a << " " << b << std::endl;
// std::cout << Fixed::max(a, b) << Fixed::min(a, b) <<  std::endl;

return (0);
}
