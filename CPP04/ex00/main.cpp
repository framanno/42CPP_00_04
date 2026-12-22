#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main()
{
	{
		const Animal* meta = new Animal();
		const Animal* j = new Dog();
		const Animal* i = new Cat();

		std::cout << j->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;
		i->makeSound();
		j->makeSound();
		meta->makeSound();

		delete meta;
		delete j;
		delete i;
	}
	std::cout << "\n" << std::endl;
	{
		const WrongAnimal* wrongAnimal = new WrongAnimal();
		const WrongCat* wrongCat = new WrongCat();
		const WrongAnimal* wrongPtr = wrongCat;

		std::cout << wrongAnimal->getType() << std::endl;
		std::cout << wrongCat->getType() << std::endl;
		std::cout << wrongPtr->getType() << std::endl;

		wrongAnimal->makeSound();
		wrongCat->makeSound();
		wrongPtr->makeSound();

		delete wrongAnimal;
		delete wrongCat;
	}
	std::cout << "\n" << std::endl;
	{
		Dog dog;
		Dog copyDog(dog);
		Dog assignedDog;
		assignedDog = dog;

		std::cout << "copyDog: TYPE = " << copyDog.getType() << std::endl;
		std::cout << "assignedDog: TYPE = " << assignedDog.getType() << std::endl;
	}
	std::cout << "\n" << std::endl;
	{
		Cat cat;
		Cat copyCat(cat);
		Cat assignedCat;
		assignedCat = cat;

		std::cout << "copyCat: TYPE = " << copyCat.getType() << std::endl;
		std::cout << "assignedCat: TYPE = " << assignedCat.getType() << std::endl;
	}

	return 0;
}