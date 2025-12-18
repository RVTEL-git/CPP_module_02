/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barmarti <barmarti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 11:27:14 by barmarti          #+#    #+#             */
/*   Updated: 2025/12/18 15:18:43 by barmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point
{
	public:
		Point( void );
		Point( float const x, float const y );
		Point( Point const & src );
		~Point ( void );

		Point &	operator=( Point const & rhs );

		Fixed	getX( void ) const;
		Fixed	getY( void ) const;

	private:
		Fixed const	_x;
		Fixed const	_y;
};

bool bsp( Point const a, Point const b, Point const c, Point const point);

#endif