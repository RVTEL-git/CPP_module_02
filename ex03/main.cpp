/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barmarti <barmarti@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 11:26:31 by barmarti          #+#    #+#             */
/*   Updated: 2025/12/18 17:26:19 by barmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

static void	print(bool test)
{
	if (test == true)
		std::cout << "Is true" << std::endl;
	else
		std::cout << "Is false" << std::endl;
}

int main(void)
{
	std::cout << "test_in1" << std::endl;
	bool	test_in1 = bsp( Point(3, 5), Point(-9.3, -3.6), Point(7.01, -9.9), Point(1.3, 0.6) );
	print(test_in1);

	std::cout << "\ntest_in2" << std::endl;
	bool	test_in2 = bsp( Point(3, 5), Point(-9.3, -3.6), Point(7.01, -9.9), Point(-3.5, -2.1) );
	print(test_in2);

	std::cout << "\ntest_in3" << std::endl;
	bool	test_in3 = bsp( Point(3, 5), Point(-9.3, -3.6), Point(7.01, -9.9), Point(-1.06, 1.9) );
	print(test_in3);

	std::cout << "\ntest_edge" << std::endl;
	bool	test_edge = bsp( Point(3, 5), Point(-9.3, -3.6), Point(7.01, -9.9), Point(0, 4.03) );
	print(test_edge);

	std::cout << "\ntest_out" << std::endl;
	bool	test_out = bsp( Point(3, 5), Point(-9.3, -3.6), Point(7.01, -9.9), Point(10.9, 35.6) );
	print(test_out);

	std::cout << "\ntest_vertex" << std::endl;
	bool	test_vertex = bsp( Point(3, 5), Point(-9.3, -3.6), Point(7.01, -9.9), Point(3, 5) );
	print(test_vertex);

	std::cout << "\nNo_triangle" << std::endl;
	bool	No_triangle = bsp( Point(0, 0), Point(0, 0), Point(0, 0), Point(3, 5) );
	print(No_triangle);

}