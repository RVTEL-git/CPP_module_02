/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barmarti <barmarti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 11:26:25 by barmarti          #+#    #+#             */
/*   Updated: 2025/12/15 10:26:09 by barmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <math.h>

Fixed::Fixed( void ) : _fixdPntVa(0)
{
	std::cout << "Default constructor called" << std::endl;
	return ;
}

Fixed::Fixed( int const n)
{
	std::cout << "Integer constructor called" << std::endl;
	_fixdPntVa = n << _frctBts;
	return ;
}

Fixed::Fixed( float const f) : _fixdPntVa(f)
{
	std::cout << "Floating point constructor called" << std::endl;
	_fixdPntVa = roundf(f * 256);
	return ;
}

Fixed::Fixed(  Fixed const & src )
{
	std::cout << "Copy constructor called" << std::endl;
	*this = src;
	return ;
}

Fixed::~Fixed( void )
{
	std::cout << "Destructor called" << std::endl;
	return ;
}

int		Fixed::getRawBits( void ) const
{
	return (this->_fixdPntVa);
}

void	Fixed::setRawBits( int const raw )
{
	this->_fixdPntVa = raw;
}

float	Fixed::toFloat( void ) const
{
	return (_fixdPntVa / 256.0f);
}

int		Fixed::toInt( void ) const
{
	return (_fixdPntVa >> _frctBts);
}

Fixed &	Fixed::operator=( Fixed const &	rhs )
{
	std::cout << "Copy assignment operator called" << std::endl;
	this->_fixdPntVa = rhs.getRawBits();
	
	return (*this);
}


std::ostream &	operator<<( std::ostream & o, Fixed const & rhs )
{
	o << rhs.toFloat();
	
	return (o);
}