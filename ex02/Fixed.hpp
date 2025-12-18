/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barmarti <barmarti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 11:26:28 by barmarti          #+#    #+#             */
/*   Updated: 2025/12/18 17:27:40 by barmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
	public:

		Fixed( void );
		Fixed( int const n);
		Fixed( float const f);
		Fixed( Fixed const & src );
		~Fixed( void );

		int		getRawBits( void ) const;
		void	setRawBits( int const raw );
		float	toFloat( void ) const;
		int		toInt( void ) const;
		
		Fixed &	operator=( Fixed const & rhs );
		bool	operator==(Fixed const & rhs) const ;
		bool	operator!=(Fixed const & rhs) const ;
		bool	operator<=(Fixed const & rhs) const ;
		bool	operator>=(Fixed const & rhs) const ;
		bool	operator>(Fixed const & rhs) const ;
		bool	operator<(Fixed const & rhs) const ;

		Fixed	operator+(Fixed const & rhs) const ;
		Fixed	operator-(Fixed const & rhs) const ;
		Fixed	operator*(Fixed const & rhs) const ;
		Fixed	operator/(Fixed const & rhs) const ;

		Fixed &	operator++();
		Fixed	operator++( int );
		Fixed &	operator--();
		Fixed	operator--( int );

		static Fixed &	min(Fixed & lhs, Fixed & rhs);
		static Fixed &	max(Fixed & lhs, Fixed & rhs);
		static Fixed const &	min(Fixed const & lhs, Fixed const & rhs);
		static Fixed const &	max(Fixed const & lhs, Fixed const & rhs);

	private:

		int					_fixdPntVa;
		static int const	_frctBts = 8;

};

std::ostream &	operator<<( std::ostream & o, Fixed const & rhs ) ;

#endif