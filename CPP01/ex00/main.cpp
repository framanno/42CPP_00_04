/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:09:44 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:09:47 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	randomChump("Stackanov");

	Zombie *zombie = newZombie("Heapster");
	zombie->announce();
	delete zombie;
	return (0);
}
