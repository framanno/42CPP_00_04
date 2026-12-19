#include "Fixed.hpp"
#include <iostream>

int main()
{
    std::cout << "=== Subject test ===" << std::endl;
    {
        Fixed a;
        Fixed b(a);
        Fixed c;

        c = b;
        std::cout << a.getRawBits() << std::endl;
        std::cout << b.getRawBits() << std::endl;
        std::cout << c.getRawBits() << std::endl;
    }

    std::cout << "\n=== Extra tests ===" << std::endl;
    {
        Fixed x;
        x.setRawBits(42);

        Fixed y(x);
        Fixed z;
        z = y;

        x.setRawBits(100);
        std::cout << "x (modified): " << x.getRawBits() << std::endl;
        std::cout << "y (copied):   " << y.getRawBits() << std::endl;
        std::cout << "z (assigned): " << z.getRawBits() << std::endl;

        Fixed &sameRef = z;
        z = sameRef;
        std::cout << "z (self-assign): " << z.getRawBits() << std::endl;

        const Fixed constVal(y);
        std::cout << "constVal: " << constVal.getRawBits() << std::endl;
    }
    return 0;
}