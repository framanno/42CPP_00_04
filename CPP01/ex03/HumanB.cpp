/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:14:29 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:14:30 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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