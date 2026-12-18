#include <iostream>
#include <string>

int	main()
{
    std::string text = "HI THIS IS BRAIN";
    std::string *stringPTR = &text;
    std::string &stringREF = text;

    std::cout << "Memory address of string: " << &text << std::endl;
    std::cout << "Memory address in pointer: " << stringPTR << std::endl;
    std::cout << "Memory address of reference: " << &stringREF << std::endl;

    std::cout << "String: " << text << std::endl;
    std::cout << "Pointer value: " << *stringPTR << std::endl;
    std::cout << "Reference value: " << stringREF << std::endl;
	return (0);
}