#ifndef FIXED_HPP
#define FIXED_HPP

#include <ostream>

class Fixed
{
private:
    int                 _rawBits;
    static const int    _fractionalBits;

public:
    Fixed();
    Fixed(const int value);
    Fixed(const float value);
    Fixed(const Fixed &other);
    Fixed &operator=(const Fixed &other);
    ~Fixed();

    int     getRawBits() const;
    void    setRawBits(const int raw);
    float   toFloat() const;
    int     toInt() const;
};

std::ostream &operator<<(std::ostream &out, const Fixed &value);

#endif