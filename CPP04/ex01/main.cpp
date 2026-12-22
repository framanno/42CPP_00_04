#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main()
{
	{
		const Animal* j = new Dog();
		const Animal* i = new Cat();

		delete j;
		delete i;
	}
	std::cout << "\n" << std::endl;
	{
		const int size = 4;
		Animal* animals[size];
		int i = 0;

		while (i < size)
		{
			if (i < size / 2)
				animals[i] = new Dog();
			else
				animals[i] = new Cat();
			i++;
		}
		i = 0;
		while (i < size)
		{
			std::cout << "animals[" << i << "] (" << animals[i]->getType() << "): ";
			animals[i]->makeSound();
			i++;
		}
		i = 0;
		while (i < size)
		{
			delete animals[i];
			i++;
		}
	}
	std::cout << "\n" << std::endl;
	{
		Dog dog;
		dog.setIdea(0, "Original dog idea");
		{
			Dog copyDog = dog;
			copyDog.setIdea(0, "Modified dog idea");
			std::cout << "copyDog idea[0]: " << copyDog.getIdea(0) << std::endl;
			std::cout << "dog idea[0]: " << dog.getIdea(0) << std::endl;
		}
		std::cout << "dog idea[0] after scope: " << dog.getIdea(0) << std::endl;
	}
	std::cout << "\n" << std::endl;
	{
		Dog dog;
		dog.setIdea(0, "Original dog idea");
		Dog assignedDog;
		assignedDog = dog;
		dog.setIdea(0, "Changed dog idea");
		std::cout << "dog idea[0]: " << dog.getIdea(0) << std::endl;
		std::cout << "assignedDog idea[0]: " << assignedDog.getIdea(0) << std::endl;
	}
	std::cout << "\n" << std::endl;
	{
		Cat cat;
		cat.setIdea(0, "Original cat idea");
		{
			Cat copyCat = cat;
			copyCat.setIdea(0, "Modified cat idea");
			std::cout << "copyCat idea[0]: " << copyCat.getIdea(0) << std::endl;
			std::cout << "cat idea[0]: " << cat.getIdea(0) << std::endl;
		}
		std::cout << "cat idea[0] after scope: " << cat.getIdea(0) << std::endl;
	}
	std::cout << "\n" << std::endl;
	{
		Cat cat;
		cat.setIdea(0, "Original cat idea");
		Cat assignedCat;
		assignedCat = cat;
		cat.setIdea(0, "Changed cat idea");
		std::cout << "cat idea[0]: " << cat.getIdea(0) << std::endl;
		std::cout << "assignedCat idea[0]: " << assignedCat.getIdea(0) << std::endl;
	}

	return 0;
}