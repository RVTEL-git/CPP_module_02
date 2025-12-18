/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barmarti <barmarti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 11:26:59 by barmarti          #+#    #+#             */
/*   Updated: 2025/12/18 17:26:30 by barmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Fixed side ( Point const point, Point const v1, Point const v2 )
{
	return ((point.getX() - v2.getX()) * (v1.getY() - v2.getY()) - (v1.getX() - v2.getX()) * (point.getY() - v2.getY()));
}

bool isEdge( Point const a, Point const b, Point const c, Point const point )
{
	if (point.getX() == a.getX() && point.getY() == a.getY())
		return (true);
	else if (point.getX() == b.getX() && point.getY() == b.getY())
		return (true);
	else if (point.getX() == c.getX() && point.getY() == c.getY())
		return (true);
	return (false);
}

bool	bsp( Point const a, Point const b, Point const c, Point const point )
{
	Fixed area2 = side( a, b, c );
	if (area2.getRawBits() == 0)
		return (false);
	if (isEdge(a, b, c, point))
		return (false);
	Fixed	ab = side(point, a, b);
	Fixed	bc = side(point, b, c);
	Fixed	ca = side(point, c, a);
	std::cout << "ab = " << ab << std::endl;
	std::cout << "bc = " << bc << std::endl;
	std::cout << "ca = " << ca << std::endl;

	bool	is_pos = (ab > 0) || (bc > 0) || (ca > 0);
	bool	is_neg = (ab < 0) || (bc < 0) || (ca < 0);

	return !( is_neg && is_pos );
}