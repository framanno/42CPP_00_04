/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:15:49 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:15:51 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

int main(void)
{
	{
		std::cout << "-- Constuct / Destruct --" << std::endl;
		ScavTrap kakashi("Kakashi");
	}

	{
		std::cout << "\n-- Actions, guardGate, 0 HP --" << std::endl;
		ScavTrap gaara("Gaara");
		gaara.attack("Deidara");
		gaara.takeDamage(30);
		gaara.beRepaired(10);
		gaara.guardGate();
		gaara.takeDamage(100);
		gaara.attack("Deidara");
		gaara.beRepaired(10);
	}

	{
		std::cout << "\n-- Copy / Assignment --" << std::endl;
		ScavTrap clone("ShadowClone");
		clone.takeDamage(100);

		ScavTrap copyClone(clone);
		copyClone.attack("Wooden Training Post");

		ScavTrap defaultClone;
		defaultClone = clone;
		defaultClone.attack("Wooden Training Post");
	}

	return 0;
}