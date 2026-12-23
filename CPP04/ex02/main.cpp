/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:18:08 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:18:10 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main()
{
	std::cout << "=== 1. ABSTRACT CLASS & POLYMORPHISM TEST ===" << std::endl;
	{
		const Animal *j = new Dog();
		const Animal *i = new Cat();

		std::cout << "j type: " << j->getType() << std::endl;
		std::cout << "i type: " << i->getType() << std::endl;
		j->makeSound();
		i->makeSound();

		delete j;
		delete i;
	}

	std::cout << "\n=== 2. POLYMORPHIC ANIMAL ARRAY TEST ===" << std::endl;
	{
		const int size = 4;
		Animal *animals[size];
		int index = 0;

		while (index < size)
		{
			if (index < size / 2)
				animals[index] = new Dog();
			else
				animals[index] = new Cat();
			index++;
		}

		index = 0;
		while (index < size)
		{
			std::cout << "animals[" << index << "] (" << animals[index]->getType() << "): ";
			animals[index]->makeSound();
			index++;
		}

		index = 0;
		while (index < size)
		{
			delete animals[index];
			index++;
		}
	}

	std::cout << "\n=== 3. DEEP COPY TEST ===" << std::endl;
	{
		Dog snoopy;
		snoopy.setIdea(0, "Write a novel on the doghouse");
		{
			Dog snoopyCopy(snoopy);
			snoopyCopy.setIdea(0, "Fight the Red Baron");
			std::cout << "snoopyCopy idea[0]: " << snoopyCopy.getIdea(0) << std::endl;
			std::cout << "snoopy idea[0]: " << snoopy.getIdea(0) << std::endl;
		}
		std::cout << "snoopy idea[0] after scope: " << snoopy.getIdea(0) << std::endl;
	}

	return 0;
}