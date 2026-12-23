/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:15:23 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:15:25 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>
#include <iostream>

const int Fixed::fractionalBits = 8;

Fixed::Fixed() : rawBits(0)
{
}

Fixed::Fixed(const int value)
{
	int fixedOne = 1 << fractionalBits;
	rawBits = value * fixedOne;
}

Fixed::Fixed(const float value)
{
	int fixedOne = 1 << fractionalBits;
	float scaled = value * fixedOne;
	rawBits = static_cast<int>(roundf(scaled));
}

Fixed::Fixed(const Fixed &other)
{
	*this = other;
}

Fixed &Fixed::operator=(const Fixed &other)
{
	if (this != &other)
		rawBits = other.getRawBits();
	return *this;
}

Fixed::~Fixed()
{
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

bool Fixed::operator>(const Fixed &other) const
{
	return rawBits > other.rawBits;
}

bool Fixed::operator<(const Fixed &other) const
{
	return rawBits < other.rawBits;
}

bool Fixed::operator>=(const Fixed &other) const
{
	return rawBits >= other.rawBits;
}

bool Fixed::operator<=(const Fixed &other) const
{
	return rawBits <= other.rawBits;
}

bool Fixed::operator==(const Fixed &other) const
{
	return rawBits == other.rawBits;
}

bool Fixed::operator!=(const Fixed &other) const
{
	return rawBits != other.rawBits;
}

Fixed Fixed::operator+(const Fixed &other) const
{
	Fixed result;
	result.setRawBits(rawBits + other.rawBits);
	return result;
}

Fixed Fixed::operator-(const Fixed &other) const
{
	Fixed result;
	result.setRawBits(rawBits - other.rawBits);
	return result;
}

Fixed Fixed::operator*(const Fixed &other) const
{
	return Fixed(this->toFloat() * other.toFloat());
}

Fixed Fixed::operator/(const Fixed &other) const
{
	return Fixed(this->toFloat() / other.toFloat());
}

Fixed &Fixed::operator++()
{
	rawBits++;
	return *this;
}

Fixed Fixed::operator++(int)
{
	Fixed old(*this);
	rawBits++;
	return old;
}

Fixed &Fixed::operator--()
{
	rawBits--;
	return *this;
}

Fixed Fixed::operator--(int)
{
	Fixed old(*this);
	rawBits--;
	return old;
}

// Funzioni statiche min e max (static member functions)
Fixed &Fixed::min(Fixed &a, Fixed &b)
{
	return (a < b) ? a : b;
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
	return (a < b) ? a : b;
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
	return (a > b) ? a : b;
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
	return (a > b) ? a : b;
}

std::ostream &operator<<(std::ostream &out, const Fixed &value)
{
	out << value.toFloat();
	return out;
}