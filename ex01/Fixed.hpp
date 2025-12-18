/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barmarti <barmarti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 11:26:28 by barmarti          #+#    #+#             */
/*   Updated: 2025/12/15 10:24:10 by barmarti         ###   ########.fr       */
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
		
		Fixed &	operator=( Fixed const &	rhs );

	private:

		int					_fixdPntVa;
		static int const	_frctBts = 8;

};

std::ostream &	operator<<( std::ostream & o, Fixed const & rhs );

#endif