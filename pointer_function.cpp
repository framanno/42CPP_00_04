#include <iostream>

int	sum(int a, int b)
{
	return a + b;
}

int	factor(int a, int b)
{
	return a * b;
}

int	main()
{
	int(*operations)(int, int);
	operations = sum;
	std::cout << operations(4,2) << std::endl;
	operations = factor;
	std::cout << operations(4, 2) << std::endl;
}