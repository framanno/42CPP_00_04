/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:14:40 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:14:41 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef	WEAPON_HPP
#define	WEAPON_HPP
#include <string>

class Weapon
{
private:
	std::string type;

public:
	Weapon(std::string weaponType);
	const std::string &getType(void) const;
	void setType(std::string weaponType);
};

#endif