/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barmarti <barmarti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 11:27:11 by barmarti          #+#    #+#             */
/*   Updated: 2025/12/17 16:58:10 by barmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point( void ) : _x(0), _y(0)
{
}

Point::Point( float const x, float const y ) : _x(x), _y(y)
{
}

Point::Point( Point const & src ) : _x(src._x), _y(src._y)
{
}

Point::~Point( void )
{
}

Point & Point::operator=( Point const & rhs )
{
	( void )rhs;
	return (*this);
}

Fixed Point::getX( void ) const
{
	return(this->_x);
}

Fixed Point::getY( void ) const
{
	return(this->_y);
}
