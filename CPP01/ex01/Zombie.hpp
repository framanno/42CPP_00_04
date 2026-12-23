/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:14:11 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:14:13 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP
#include <string>

class Zombie
{
private:
	std::string name;

public:
	Zombie();
	~Zombie();
	void setName(std::string zombieName);
	void announce(void);
};

Zombie* zombieHorde(int N, std::string name);

#endif