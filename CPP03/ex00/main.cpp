#include "ClapTrap.hpp"
#include <iostream>

int main()
{
	std::cout << "=== 1. Basic combat and 0 HP edge case ===" << std::endl;
	{
		ClapTrap naruto("Naruto");
		naruto.attack("Wooden Training Post");
		naruto.takeDamage(4);
		naruto.beRepaired(2);
		naruto.takeDamage(20);
		naruto.takeDamage(5);
		naruto.attack("Wooden Training Post");
		naruto.beRepaired(3);
	}

	std::cout << "\n=== 2. Energy exhaustion (10 EP) ===" << std::endl;
	{
		ClapTrap sasuke("Sasuke");
		int i = 0;
		while (i < 10)
		{
			sasuke.attack("Training Target");
			i++;
		}
		sasuke.attack("Training Target");
		sasuke.beRepaired(5);
	}

	std::cout << "\n=== 3. Orthodox Canonical Form (ShadowClone) ===" << std::endl;
	{
		ClapTrap defaultClone;
		ClapTrap clone("ShadowClone");
		clone.takeDamage(3);
		ClapTrap copyClone(clone);
		defaultClone = clone;
		copyClone.attack("Wooden Training Post");
		defaultClone.beRepaired(1);
	}

	return 0;
}