/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:14:14 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:14:15 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name)
{
	int i = 0;

	if (N <= 0)
		return NULL;
	Zombie* zombies = new Zombie[N];
	while(i < N) 
	{
		zombies[i].setName(name);
		i++;
	}
	return (zombies);
}