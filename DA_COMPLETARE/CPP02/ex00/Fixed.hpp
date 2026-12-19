#ifndef FIXED_HPP
#define FIXED_HPP

class Fixed
{
private:
    int                 _rawBits;
    static const int    _fractionalBits;

public:
    Fixed();
    Fixed(const Fixed &other);
    Fixed &operator=(const Fixed &other);
    ~Fixed();

    int     getRawBits() const;
    void    setRawBits(const int raw);
};

#endif