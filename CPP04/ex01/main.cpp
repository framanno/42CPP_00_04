/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:17:29 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:17:30 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main()
{
	std::cout << "=== 1. SUBJECT BASIC LEAK TEST ===" << std::endl;
	{
		const Animal *j = new Dog();
		const Animal *i = new Cat();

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

	std::cout << "\n=== 3. DEEP COPY CONSTRUCTOR TEST ===" << std::endl;
	{
		Dog snoopy;
		snoopy.setIdea(0, "Write a novel on the doghouse");
		{
			Dog snoopyCopy(snoopy);
			std::cout << "snoopyCopy idea[0]: " << snoopyCopy.getIdea(0) << std::endl;
			snoopyCopy.setIdea(0, "Fight the Red Baron");
			std::cout << "snoopyCopy modified idea[0]: " << snoopyCopy.getIdea(0) << std::endl;
			std::cout << "snoopy idea[0] inside scope: " << snoopy.getIdea(0) << std::endl;
		}
		std::cout << "snoopy idea[0] after snoopyCopy destroyed: " << snoopy.getIdea(0) << std::endl;

		Cat garfield;
		garfield.setIdea(0, "Eat lasagna");
		{
			Cat garfieldCopy(garfield);
			std::cout << "garfieldCopy idea[0]: " << garfieldCopy.getIdea(0) << std::endl;
			garfieldCopy.setIdea(0, "Hate Mondays");
			std::cout << "garfieldCopy modified idea[0]: " << garfieldCopy.getIdea(0) << std::endl;
			std::cout << "garfield idea[0] inside scope: " << garfield.getIdea(0) << std::endl;
		}
		std::cout << "garfield idea[0] after garfieldCopy destroyed: " << garfield.getIdea(0) << std::endl;
	}

	std::cout << "\n=== 4. DEEP COPY ASSIGNMENT TEST ===" << std::endl;
	{
		Dog dog1;
		Dog dog2;
		dog1.setIdea(0, "Bark at the mailman");
		dog2 = dog1;
		dog1.setIdea(0, "Eat dinner");
		std::cout << "dog1 idea[0]: " << dog1.getIdea(0) << std::endl;
		std::cout << "dog2 idea[0]: " << dog2.getIdea(0) << std::endl;

		Cat cat1;
		Cat cat2;
		cat1.setIdea(0, "Chase a laser");
		cat2 = cat1;
		cat1.setIdea(0, "Take a nap");
		std::cout << "cat1 idea[0]: " << cat1.getIdea(0) << std::endl;
		std::cout << "cat2 idea[0]: " << cat2.getIdea(0) << std::endl;
	}

	return 0;
}