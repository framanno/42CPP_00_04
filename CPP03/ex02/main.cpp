#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>

int main()
{
	std::cout << "=== 1. FragTrap construction and destruction chaining ===" << std::endl;
	{
		FragTrap jiraiya("Jiraiya");
	}

	std::cout << "\n=== 2. ClapTrap vs ScavTrap vs FragTrap ===" << std::endl;
	{
		ClapTrap naruto("Naruto");
		ScavTrap gaara("Gaara");
		FragTrap lee("RockLee");

		naruto.attack("Giant Rock");
		gaara.attack("Giant Rock");
		lee.attack("Giant Rock");
		gaara.guardGate();
		lee.highFivesGuys();

		lee.takeDamage(95);
		lee.beRepaired(15);
		lee.takeDamage(50);
		lee.takeDamage(10);
		lee.attack("Giant Rock");
		lee.beRepaired(10);
	}

	std::cout << "\n=== 3. FragTrap Orthodox Canonical Form (ShadowClone) ===" << std::endl;
	{
		FragTrap defaultClone;
		FragTrap clone("ShadowClone");
		clone.takeDamage(40);
		FragTrap copyClone(clone);
		defaultClone = clone;
		copyClone.attack("Giant Rock");
		defaultClone.beRepaired(20);
		defaultClone.highFivesGuys();
	}

	return 0;
}