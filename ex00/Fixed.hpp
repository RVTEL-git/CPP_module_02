/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barmarti <barmarti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 11:26:28 by barmarti          #+#    #+#             */
/*   Updated: 2025/12/05 18:08:25 by barmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
	public:

		Fixed( void );
		Fixed( Fixed const & src );
		~Fixed( void );

		Fixed &	operator=( Fixed const &	rhs );

		int		getRawBits( void ) const;
		void	setRawBits( int const raw );

	private:

		int					_fixdPntVa;
		static int const	_frctBtsVa = 8;

};

// std::ostream &	operator<<( std::ostream & o, Integer const & rhs );

#endif