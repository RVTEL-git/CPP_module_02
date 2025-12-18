/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barmarti <barmarti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 11:26:25 by barmarti          #+#    #+#             */
/*   Updated: 2025/12/15 09:33:35 by barmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed( void ) : _fixdPntVa(0)
{
	std::cout << "Default constructor called" << std::endl;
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
	std::cout << "getRawBits member function called" << std::endl;
	return (this->_fixdPntVa);
}

void	Fixed::setRawBits( int const raw )
{
	this->_fixdPntVa = raw;
}

Fixed &	Fixed::operator=( Fixed const &	rhs )
{
	std::cout << "Copy assignment operator called" << std::endl;
	this->_fixdPntVa = rhs.getRawBits();
	
	return (*this);
}
