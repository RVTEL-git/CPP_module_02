/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barmarti <barmarti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 11:26:25 by barmarti          #+#    #+#             */
/*   Updated: 2025/12/18 15:38:22 by barmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <math.h>

Fixed::Fixed( void ) : _fixdPntVa(0)
{
	return ;
}

Fixed::Fixed( int const n)
{
	_fixdPntVa = n << _frctBts;
	return ;
}

Fixed::Fixed( float const f) : _fixdPntVa(f)
{
	_fixdPntVa = roundf(f * 256);
	return ;
}

Fixed::Fixed(  Fixed const & src )
{
	*this = src;
	return ;
}

Fixed::~Fixed( void )
{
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
	this->_fixdPntVa = rhs.getRawBits();
	
	return (*this);
}

bool	Fixed::operator==( Fixed const & rhs ) const
{
	if (this->getRawBits() == rhs.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator!=( Fixed const & rhs ) const
{
	if (this->getRawBits() != rhs.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator<=( Fixed const & rhs ) const
{
	if (this->getRawBits() <= rhs.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator>=( Fixed const & rhs ) const
{
	if (this->getRawBits() >= rhs.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator>( Fixed const & rhs ) const
{
	if (this->getRawBits() > rhs.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator<( Fixed const & rhs ) const
{
	if (this->getRawBits() < rhs.getRawBits())
		return (true);
	return (false);
}

Fixed	Fixed::operator+( Fixed const & rhs ) const
{
	Fixed	ret;

	ret._fixdPntVa = this->_fixdPntVa + rhs._fixdPntVa;
	return (ret);
}

Fixed	Fixed::operator-( Fixed const & rhs ) const
{
	Fixed	ret;

	ret._fixdPntVa = this->_fixdPntVa - rhs._fixdPntVa;
	return (ret);
}

Fixed	Fixed::operator*( Fixed const & rhs ) const
{
	Fixed	ret;
	long	tmp = static_cast<long>(this->getRawBits()) * static_cast<long>(rhs.getRawBits());
	ret._fixdPntVa = static_cast<int>(tmp >> _frctBts);
	return (ret);
}

Fixed	Fixed::operator/( Fixed const & rhs ) const
{
	Fixed	ret;
	int		denom = rhs._fixdPntVa;
	if (denom == 0)
	{
		ret._fixdPntVa = 0;
		return (ret);
	}
	else
	{
		long	tmp = static_cast<long>(this->_fixdPntVa) << _frctBts;
		ret._fixdPntVa = static_cast<int>(tmp / static_cast<long>(denom));
		return (ret);
	}
}

Fixed &	Fixed::operator++()
{
	++this->_fixdPntVa;
	return (*this);
}

Fixed	Fixed::operator++( int )
{
	Fixed tmp = *this;
	++this->_fixdPntVa;
	return (tmp);
}

Fixed &	Fixed::operator--()
{
	--this->_fixdPntVa;
	return (*this);
}

Fixed	Fixed::operator--( int )
{
	Fixed tmp = *this;
	--this->_fixdPntVa;
	return (tmp);
}

Fixed &	Fixed::min(Fixed & lhs, Fixed & rhs)
{
	if (lhs.getRawBits() > rhs.getRawBits())
		return (rhs);
	return (lhs);
}

Fixed &	Fixed::max(Fixed & lhs, Fixed & rhs)
{
	if (lhs.getRawBits() > rhs.getRawBits())
		return (lhs);
	return (rhs);
}

Fixed const &	Fixed::min(Fixed const & lhs, Fixed const & rhs)
{
	if (lhs.getRawBits() > rhs.getRawBits())
		return (rhs);
	return (lhs);
}

Fixed const &	Fixed::max(Fixed const & lhs, Fixed const & rhs)
{
	if (lhs.getRawBits() > rhs.getRawBits())
		return (lhs);
	return (rhs);
}



std::ostream &	operator<<( std::ostream & o, Fixed const & rhs )
{
	o << rhs.toFloat();
	
	return (o);
}