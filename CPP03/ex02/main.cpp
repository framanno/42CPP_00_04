/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:16:11 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:16:12 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>

int main(void)
{
	{
		std::cout << "-- Construction / Destruction --" << std::endl;
		FragTrap jiraiya("Jiraiya");
	}
	{
		std::cout << "\n-- ClapTrap vs ScavTrap vs FragTrap --" << std::endl;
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
	{
		std::cout << "\n-- Copy / Assignment --" << std::endl;
		FragTrap clone("ShadowClone");
		clone.takeDamage(100);

		FragTrap copyClone(clone);
		copyClone.attack("Giant Rock");

		FragTrap defaultClone;
		defaultClone = clone;
		defaultClone.attack("Giant Rock");
	}
	return 0;
}