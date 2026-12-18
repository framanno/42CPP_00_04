#include "HumanB.hpp"
#include <iostream>
#include <cstddef>

HumanB::HumanB(std::string humanName)
{
	name = humanName;
	weapon = NULL;
}

void HumanB::setWeapon(Weapon &humanWeapon)
{
	weapon = &humanWeapon;
}

void HumanB::attack() const
{
	if (weapon == NULL)
		std::cout << name << " has no weapon" << std::endl;
	else
		std::cout << name << " attacks with their " << weapon->getType() << std::endl;
}