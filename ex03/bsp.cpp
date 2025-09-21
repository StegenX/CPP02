#include "Point.hpp"

static Fixed abs(Fixed value)
{
	if (value < Fixed(0))
		return (Fixed(0) - value);
	return (value);
}

static Fixed area(Point const a, Point const b, Point const c)
{
	Fixed area_value = ((a.getX() * (b.getY() - c.getY())) +
					   (b.getX() * (c.getY() - a.getY())) +
					   (c.getX() * (a.getY() - b.getY()))) / Fixed(2);
	return (abs(area_value));
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
	Fixed original_area = area(a, b, c);
	Fixed area1 = area(point, b, c);
	Fixed area2 = area(a, point, c);
	Fixed area3 = area(a, b, point);

	// Check if point is on any edge (area is 0)
	if (area1 == Fixed(0) || area2 == Fixed(0) || area3 == Fixed(0))
		return (false);

	// Check if the sum of the three sub-areas equals the original area
	return (original_area == (area1 + area2 + area3));
}
