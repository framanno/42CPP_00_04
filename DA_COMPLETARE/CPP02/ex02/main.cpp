#include "Fixed.hpp"
#include <iostream>

int main()
{
    std::cout << "=== Subject test ===" << std::endl;
    {
        Fixed       a;
        const Fixed b(Fixed(5.05f) * Fixed(2));

        std::cout << a << std::endl;
        std::cout << ++a << std::endl;
        std::cout << a << std::endl;
        std::cout << a++ << std::endl;
        std::cout << a << std::endl;
        std::cout << b << std::endl;
        std::cout << Fixed::max(a, b) << std::endl;
    }

    std::cout << "\n=== Comparison operators ===" << std::endl;
    {
        const Fixed x(10.5f);
        const Fixed y(2.5f);
        const Fixed z(10.5f);
        const Fixed neg(-3.25f);

        std::cout << std::boolalpha;
        std::cout << "10.5 > 2.5:   " << (x > y) << std::endl;
        std::cout << "10.5 < 2.5:   " << (x < y) << std::endl;
        std::cout << "10.5 >= 10.5: " << (x >= z) << std::endl;
        std::cout << "10.5 <= 2.5:  " << (x <= y) << std::endl;
        std::cout << "10.5 == 10.5: " << (x == z) << std::endl;
        std::cout << "10.5 != 2.5:  " << (x != y) << std::endl;
        std::cout << "-3.25 < 2.5:  " << (neg < y) << std::endl;
    }

    std::cout << "\n=== Arithmetic operators ===" << std::endl;
    {
        const Fixed x(10.5f);
        const Fixed y(2.5f);
        const Fixed neg(-4.0f);

        std::cout << "10.5 + 2.5  = " << (x + y) << std::endl;
        std::cout << "10.5 - 2.5  = " << (x - y) << std::endl;
        std::cout << "10.5 * 2.5  = " << (x * y) << std::endl;
        std::cout << "10.5 / 2.5  = " << (x / y) << std::endl;
        std::cout << "-4 + 2.5    = " << (neg + y) << std::endl;
        std::cout << "-4 * 2.5    = " << (neg * y) << std::endl;
    }

    std::cout << "\n=== Increment / Decrement ===" << std::endl;
    {
        Fixed n;

        std::cout << "start: " << n << std::endl;
        std::cout << "++n:   " << ++n << std::endl;
        std::cout << "n++:   " << n++ << " (after: " << n << ")" << std::endl;
        std::cout << "--n:   " << --n << std::endl;
        std::cout << "n--:   " << n-- << " (after: " << n << ")" << std::endl;
        std::cout << "--n:   " << --n << " (negative epsilon)" << std::endl;
    }

    std::cout << "\n=== Static min / max ===" << std::endl;
    {
        Fixed       m1(3.5f);
        Fixed       m2(7.5f);
        const Fixed cm1(-5.5f);
        const Fixed cm2(4.25f);

        std::cout << "min(3.5, 7.5):    " << Fixed::min(m1, m2) << std::endl;
        std::cout << "max(3.5, 7.5):    " << Fixed::max(m1, m2) << std::endl;
        Fixed::min(m1, m2) = Fixed(100);
        std::cout << "m1 after ref mod: " << m1 << std::endl;
        std::cout << "min(-5.5, 4.25):  " << Fixed::min(cm1, cm2) << std::endl;
        std::cout << "max(-5.5, 4.25):  " << Fixed::max(cm1, cm2) << std::endl;
    }
    return 0;
}