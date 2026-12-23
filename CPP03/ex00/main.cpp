/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:15:39 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:15:41 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

int main(void)
{
	{
		std::cout << "-- Basics and 0 HP --" << std::endl;
		ClapTrap naruto("Naruto");
		naruto.attack("Akatsuki org.");
		naruto.takeDamage(4);
		naruto.beRepaired(2);
		naruto.takeDamage(20);
		naruto.attack("Akatsuki org.");
		naruto.beRepaired(3);
	}

	{
		std::cout << "\n-- Energy exhaustion --" << std::endl;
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

	{
		std::cout << "\n-- Copy / Assignment --" << std::endl;
		ClapTrap clone("ShadowClone");
		clone.takeDamage(10);

		ClapTrap copyClone(clone);
		copyClone.attack("Wooden Training Post");

		ClapTrap defaultClone;
		defaultClone = clone;
		defaultClone.attack("Wooden Training Post");
	}

	return 0;
}