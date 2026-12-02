/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 20:47:09 by agara             #+#    #+#             */
/*   Updated: 2026/01/14 18:39:36 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_H
# define FIXED_H
# include <iostream>
# include <cmath>

class Fixed{
	private:
		int	_number;
		static const int _fBits = 8;
	public:
		Fixed();
		Fixed(const int num);
		Fixed(const float num);
		Fixed(const Fixed& cp);
		
		float	toFloat(void) const;
		int		toInt(void) const;
		int		getRawBits(void) const;
		void	setRawBits(int const raw);
		
		Fixed	&operator=(const Fixed &src);
		
		float	operator*(Fixed const right) const;
		float	operator/(Fixed const right) const;
		float	operator+(Fixed const right) const;
		float	operator-(Fixed const right) const;

		bool	operator<(Fixed const right) const;
		bool	operator>(Fixed const right) const;
		bool	operator<=(Fixed const right) const;
		bool	operator>=(Fixed const right) const;
		bool	operator==(Fixed const right) const;
		bool	operator!=(Fixed const right) const;
	
		Fixed	&operator++(void);
		Fixed	&operator--(void);
		Fixed	operator++(int);
		Fixed	operator--(int);
		
		static const Fixed	&min(Fixed const &a, Fixed const &b);
		static const Fixed	&max(Fixed const &a, Fixed const &b);
		static Fixed	&min(Fixed &a, Fixed &b);
		static Fixed	&max(Fixed &a, Fixed &b);
		
		~Fixed();
};

std::ostream &operator<<(std::ostream &out, Fixed const &fixed);
#endif
