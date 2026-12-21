#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main()
{
	std::cout << "=== 1. Construction and destruction chaining ===" << std::endl;
	{
		ScavTrap kakashi("Kakashi");
	}

	std::cout << "\n=== 2. ClapTrap vs ScavTrap combat and guardGate ===" << std::endl;
	{
		ClapTrap naruto("Naruto");
		ScavTrap gaara("Gaara");

		naruto.attack("Wooden Training Post");
		gaara.attack("Wooden Training Post");
		gaara.guardGate();
		gaara.takeDamage(90);
		gaara.beRepaired(5);
		gaara.takeDamage(50);
		gaara.takeDamage(10);
		gaara.attack("Wooden Training Post");
		gaara.beRepaired(10);
	}

	std::cout << "\n=== 3. Orthodox Canonical Form (ShadowClone) ===" << std::endl;
	{
		ScavTrap defaultClone;
		ScavTrap clone("ShadowClone");
		clone.takeDamage(30);
		ScavTrap copyClone(clone);
		defaultClone = clone;
		copyClone.attack("Giant Rock");
		defaultClone.beRepaired(10);
	}

	return 0;
}