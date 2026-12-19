#include "Fixed.hpp"
#include <iostream>

int main()
{
    std::cout << "=== Subject test ===" << std::endl;
    {
        Fixed       a;
        const Fixed b(10);
        const Fixed c(42.42f);
        const Fixed d(b);

        a = Fixed(1234.4321f);
        std::cout << "a is " << a << std::endl;
        std::cout << "b is " << b << std::endl;
        std::cout << "c is " << c << std::endl;
        std::cout << "d is " << d << std::endl;
        std::cout << "a is " << a.toInt() << " as integer" << std::endl;
        std::cout << "b is " << b.toInt() << " as integer" << std::endl;
        std::cout << "c is " << c.toInt() << " as integer" << std::endl;
        std::cout << "d is " << d.toInt() << " as integer" << std::endl;
    }

    std::cout << "\n=== Extra tests ===" << std::endl;
    {
        const Fixed zero(0);
        const Fixed negInt(-42);
        const Fixed negFloat(-42.42f);
        const Fixed negHalf(-0.5f);
        const Fixed quarter(0.25f);
        Fixed       rawTest;

        rawTest.setRawBits(128);
        std::cout << "zero:     " << zero << " | int: " << zero.toInt()
                  << " | float: " << zero.toFloat() << std::endl;
        std::cout << "negInt:   " << negInt << " | int: " << negInt.toInt()
                  << " | raw: " << negInt.getRawBits() << std::endl;
        std::cout << "negFloat: " << negFloat << " | int: " << negFloat.toInt() << std::endl;
        std::cout << "negHalf:  " << negHalf << " | int: " << negHalf.toInt() << std::endl;
        std::cout << "quarter:  " << quarter << " | raw: " << quarter.getRawBits() << std::endl;
        std::cout << "rawTest:  " << rawTest << " | raw: " << rawTest.getRawBits() << std::endl;
    }
    return 0;
}