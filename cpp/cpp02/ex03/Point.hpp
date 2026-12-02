#ifndef POINT_H
# define POINT_H
# include "Fixed.hpp"
# include <iostream>
# include <cmath>

class	Point{
	private:
		Fixed const	_x;
		Fixed const	_y;
	public:
		Point();
		Point(const float x, const float y);
		Point(const Point &copy);
		const Fixed	getX(void) const;
		const Fixed	getY(void) const;
		~Point();
};

bool bsp(Point const a, Point const b, Point const c, Point const point);

#endif
