#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main()
{
	std::cout << "=== 1. SUBJECT POLYMORPHISM TEST ===" << std::endl;
	{
		const Animal *meta = new Animal();
		const Animal *j = new Dog();
		const Animal *i = new Cat();

		std::cout << "meta type: " << meta->getType() << std::endl;
		std::cout << "j type: " << j->getType() << std::endl;
		std::cout << "i type: " << i->getType() << std::endl;

		i->makeSound();
		j->makeSound();
		meta->makeSound();

		delete meta;
		delete j;
		delete i;
	}

	std::cout << "\n=== 2. WRONG ANIMAL & WRONG CAT TEST ===" << std::endl;
	{
		const WrongAnimal *wrongMeta = new WrongAnimal();
		WrongCat wrongCat;
		const WrongAnimal *wrongPtr = &wrongCat;

		std::cout << "wrongMeta type: " << wrongMeta->getType() << std::endl;
		std::cout << "wrongPtr type: " << wrongPtr->getType() << std::endl;

		wrongMeta->makeSound();
		wrongPtr->makeSound();
		wrongCat.makeSound();

		delete wrongMeta;
	}

	std::cout << "\n=== 3. ORTHODOX CANONICAL FORM TEST ===" << std::endl;
	{
		Dog originalDog;
		Dog copyDog(originalDog);
		Dog assignedDog;

		assignedDog = originalDog;
		std::cout << "copyDog type: " << copyDog.getType() << std::endl;
		std::cout << "assignedDog type: " << assignedDog.getType() << std::endl;
	}

	return 0;
}