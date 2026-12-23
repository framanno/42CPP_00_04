/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:14:38 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:14:39 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string weaponType)
{
	type = weaponType;
}

const std::string &Weapon::getType() const
{
	return type;
}

void Weapon::setType(std::string weaponType)
{
	type = weaponType;
}