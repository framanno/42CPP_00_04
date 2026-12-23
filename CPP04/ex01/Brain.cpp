/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:17:14 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:17:15 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"
#include <iostream>

Brain::Brain()
{
	std::cout << "[Brain] Default constructor called" << std::endl;
}

Brain::Brain(const Brain &other)
{
	int i = 0;

	std::cout << "[Brain] Copy constructor called" << std::endl;
	while (i < 100)
	{
		ideas[i] = other.ideas[i];
		i++;
	}
}

Brain &Brain::operator=(const Brain &other)
{
	int i = 0;

	std::cout << "[Brain] Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		while (i < 100)
		{
			ideas[i] = other.ideas[i];
			i++;
		}
	}
	return *this;
}

Brain::~Brain()
{
	std::cout << "[Brain] Destructor called" << std::endl;
}

void Brain::setIdea(int index, const std::string &idea)
{
	if (index >= 0 && index < 100)
		ideas[index] = idea;
}

std::string Brain::getIdea(int index) const
{
	if (index >= 0 && index < 100)
		return ideas[index];
	return "";
}
