#include "Point.hpp"

Point::Point() : _x(0), _y(0)
{
}

Point::Point(const float xf, const float yf) : _x(xf), _y(yf)
{
}

Point::Point(const Point &copy) : _x(copy._x), _y(copy._y)
{
}

const Fixed	Point::getX(void) const
{
	return (this->_x);
}

const Fixed	Point::getY(void) const
{
	return (this->_y);
}

Point::~Point()
{
}
