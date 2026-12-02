#include "Point.hpp"

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
	bool	has_neg;
	bool	has_pos;
	Fixed	d1;
	Fixed	d2;
	Fixed	d3;

	d1 = (b.getX() - a.getX()) * (point.getY() - a.getY()) - (b.getY() - a.getY()) * (point.getX() - a.getX());
	d2 = (c.getX() - b.getX()) * (point.getY() - b.getY()) - (c.getY() - b.getY()) * (point.getX() - b.getX());
	d3 = (a.getX() - c.getX()) * (point.getY() - c.getY()) - (a.getY() - c.getY()) * (point.getX() - c.getX());
    if((d1 == 0) || (d2 == 0) || (d3 == 0))
		return (0);
	has_neg = (d1 < 0) || (d2 < 0) || (d3 < 0);
	has_pos = (d1 > 0) || (d2 > 0) || (d3 > 0);
	return !(has_neg && has_pos);
}
