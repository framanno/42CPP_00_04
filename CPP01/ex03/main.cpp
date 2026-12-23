/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:14:34 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:14:35 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"

int main()
{
	{
		Weapon weapon("shuriken");
		HumanA naruto("Naruto", weapon);
		naruto.attack();
		weapon.setType("giant shuriken");
		naruto.attack();
	}
	{
		Weapon weapon("kunai");
		HumanB sasuke("Sasuke");
		sasuke.attack();
		sasuke.setWeapon(weapon);
		sasuke.attack();
		weapon.setType("explosive kunai");
		sasuke.attack();
	}
	return 0;
}