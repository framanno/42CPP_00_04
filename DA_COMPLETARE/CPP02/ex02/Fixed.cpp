#include "Fixed.hpp"
#include <cmath>

const int Fixed::_fractionalBits = 8;

Fixed::Fixed() : _rawBits(0)
{
}

Fixed::Fixed(const int value) : _rawBits(value * (1 << _fractionalBits))
{
}

Fixed::Fixed(const float value)
    : _rawBits(static_cast<int>(roundf(value * (1 << _fractionalBits))))
{
}

Fixed::Fixed(const Fixed &other) : _rawBits(0)
{
    *this = other;
}

Fixed &Fixed::operator=(const Fixed &other)
{
    if (this != &other)
        _rawBits = other.getRawBits();
    return *this;
}

Fixed::~Fixed()
{
}

int Fixed::getRawBits() const
{
    return _rawBits;
}

void Fixed::setRawBits(const int raw)
{
    _rawBits = raw;
}

float Fixed::toFloat() const
{
    return static_cast<float>(_rawBits) / (1 << _fractionalBits);
}

int Fixed::toInt() const
{
    return _rawBits / (1 << _fractionalBits);
}

bool Fixed::operator>(const Fixed &other) const
{
    return _rawBits > other._rawBits;
}

bool Fixed::operator<(const Fixed &other) const
{
    return _rawBits < other._rawBits;
}

bool Fixed::operator>=(const Fixed &other) const
{
    return _rawBits >= other._rawBits;
}

bool Fixed::operator<=(const Fixed &other) const
{
    return _rawBits <= other._rawBits;
}

bool Fixed::operator==(const Fixed &other) const
{
    return _rawBits == other._rawBits;
}

bool Fixed::operator!=(const Fixed &other) const
{
    return _rawBits != other._rawBits;
}

Fixed Fixed::operator+(const Fixed &other) const
{
    Fixed result;

    result._rawBits = _rawBits + other._rawBits;
    return result;
}

Fixed Fixed::operator-(const Fixed &other) const
{
    Fixed result;

    result._rawBits = _rawBits - other._rawBits;
    return result;
}

Fixed Fixed::operator*(const Fixed &other) const
{
    return Fixed(toFloat() * other.toFloat());
}

Fixed Fixed::operator/(const Fixed &other) const
{
    return Fixed(toFloat() / other.toFloat());
}

Fixed &Fixed::operator++()
{
    ++_rawBits;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed old(*this);

    ++_rawBits;
    return old;
}

Fixed &Fixed::operator--()
{
    --_rawBits;
    return *this;
}

Fixed Fixed::operator--(int)
{
    Fixed old(*this);

    --_rawBits;
    return old;
}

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