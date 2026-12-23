/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:14:05 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:14:06 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main()
{
	int i = 0;
	int	count = 4;

	Zombie *zombies = zombieHorde(count, "HordeMember");
	if(zombies == NULL)
		return (1);
	while(i < count)
	{
		zombies[i].announce();
		i++;
	}
	delete[] zombies;
	return (0);
}