/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barmarti <barmarti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 11:26:31 by barmarti          #+#    #+#             */
/*   Updated: 2025/12/18 17:42:12 by barmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main(void)
{
	int		i = 0;
	Fixed	a;
	Fixed const	b( Fixed( 5.05f ) * Fixed( 4 ) );

	std::cout << "i = " << i << std::endl;
	std::cout << "++i = " << ++i << std::endl;
	std::cout << "i = " << i << std::endl;
	std::cout << "i++ = " << i++ << std::endl;
	std::cout << "i = " << i << std::endl;
	std::cout << "--i = " << --i << std::endl;
	std::cout << "i = " << i << std::endl;
	std::cout << "i-- = " << i-- << std::endl;
	std::cout << "i = " << i << std::endl << std::endl;

	std::cout << "a = " << a << std::endl;
	std::cout << "++a = " << ++a << std::endl;
	std::cout << "a = " << a.getRawBits() << std::endl;
	std::cout << "a++ = " << a++ << std::endl;
	std::cout << "a = " << a.getRawBits() << std::endl;
	std::cout << "--a = " << --a << std::endl;
	std::cout << "a = " << a.getRawBits() << std::endl;
	std::cout << "a-- = " << a-- << std::endl;
	std::cout << "a = " << a.getRawBits() << std::endl;

	a.setRawBits(512);
	std::cout << "a = " << a << std::endl;
	std::cout << "5.05f * 4 = " << (5.05f * 4) << std::endl;
	std::cout << "b = " << b << std::endl;
	std::cout << "a + b = " << a + b << std::endl;
	std::cout << "a - b = " << a - b << std::endl;
	std::cout << "a * b = " << a * b << std::endl;
	std::cout << "a / b = " << a / b << std::endl;
	std::cout << "1 / 2 = " << Fixed(1) / Fixed(2) << std::endl;
	std::cout << "1 / 0 = " << Fixed(1) / Fixed(0) << std::endl;
	std::cout << "max(a, b) = " << Fixed::max( a, b) << std::endl;
	std::cout << "min(a, b) = " << Fixed::min( a, b) << std::endl;
	if (a < b)
		std::cout << "b is greater than a" << std::endl;
	if (a <= b)
		std::cout << "b is greater than or equal to a" << std::endl;
	if (a > b)
		std::cout << "a is greater than b" << std::endl;
	if (a >= b)
		std::cout << "a is greater than or equal to b" << std::endl;
	if (a == b)
		std::cout << "a is equal to b" << std::endl;
	if (a == a)
		std::cout << "a is equal to a" << std::endl;
	if (a != b)
		std::cout << "a and b are different" << std::endl;
	return 0;
}