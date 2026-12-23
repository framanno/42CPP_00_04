/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:15:28 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:15:29 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

int main(void)
{
	Fixed a;
	Fixed const b(Fixed(5.05f) * Fixed(2));

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << Fixed::max(a, b) << std::endl;

	std::cout << "\n--- COMPLETE TESTS ---" << std::endl;
	Fixed x(10);
	Fixed y(0.5f);

	std::cout << "x = " << x << ", y = " << y << std::endl;

	std::cout << "\nComparisons" << std::endl;
	std::cout << "x > y  : " << (x > y) << std::endl;
	std::cout << "x < y  : " << (x < y) << std::endl;
	std::cout << "x >= y : " << (x >= y) << std::endl;
	std::cout << "x <= y : " << (x <= y) << std::endl;
	std::cout << "x == y : " << (x == y) << std::endl;
	std::cout << "x != y : " << (x != y) << std::endl;

	std::cout << "\nArithmetic" << std::endl;
	std::cout << "x + y = " << (x + y) << std::endl;
	std::cout << "x - y = " << (x - y) << std::endl;
	std::cout << "x * y = " << (x * y) << std::endl;
	std::cout << "x / y = " << (x / y) << std::endl;

	std::cout << "\n-- Increment / Decrement --" << std::endl;
	Fixed z(0.5f);
	std::cout << "z          = " << z << std::endl;
	std::cout << "++z        = " << ++z << std::endl;
	std::cout << "z++        = " << z++ << std::endl;
	std::cout << "after z++  = " << z << std::endl;
	std::cout << "--z        = " << --z << std::endl;
	std::cout << "z--        = " << z-- << std::endl;
	std::cout << "after z--  = " << z << std::endl;

	std::cout << "\n-- Min / Max --" << std::endl;
	Fixed const cx(x);
	Fixed const cy(y);
	std::cout << "min(x, y)         : " << Fixed::min(x, y) << std::endl;
	std::cout << "max(x, y)         : " << Fixed::max(x, y) << std::endl;
	std::cout << "const min(cx, cy) : " << Fixed::min(cx, cy) << std::endl;
	std::cout << "const max(cx, cy) : " << Fixed::max(cx, cy) << std::endl;

	Fixed::min(x, y) = Fixed(1.5f);
	std::cout << "y after modifying non-const min(x, y) = 1.5 : " << y << std::endl;
	return 0;
}