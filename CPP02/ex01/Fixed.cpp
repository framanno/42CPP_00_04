/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:15:13 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:15:14 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>
#include <iostream>

const int Fixed::fractionalBits = 8;

Fixed::Fixed() : rawBits(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int value)
{
	std::cout << "Int constructor called" << std::endl;
	int fixedOne = 1 << fractionalBits;
	rawBits = value * fixedOne;
}

Fixed::Fixed(const float value)
{
	std::cout << "Float constructor called" << std::endl;
	int fixedOne = 1 << fractionalBits;
	float scaled = value * fixedOne;
	rawBits = static_cast<int>(roundf(scaled));
}

Fixed::Fixed(const Fixed &other)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Fixed &Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		rawBits = other.getRawBits();
	return *this;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits() const
{
	return rawBits;
}

void Fixed::setRawBits(int const raw)
{
	rawBits = raw;
}

float Fixed::toFloat() const
{
	int fixedOne = 1 << fractionalBits;
	return static_cast<float>(rawBits) / fixedOne;
}

int Fixed::toInt() const
{
	int fixedOne = 1 << fractionalBits;
	return rawBits / fixedOne;
}

std::ostream &operator<<(std::ostream &out, const Fixed &value)
{
	out << value.toFloat();
	return out;
}