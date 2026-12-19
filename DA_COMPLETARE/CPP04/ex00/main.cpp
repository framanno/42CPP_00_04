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
		std::cout << "wrongCat type: " << wrongCat.getType() << std::endl;

		wrongMeta->makeSound();
		wrongPtr->makeSound();
		wrongCat.makeSound();

		delete wrongMeta;
	}

	std::cout << "\n=== 3. STACK ORDER & REFERENCES TEST ===" << std::endl;
	{
		Dog bee;
		Cat korin;
		const Animal &refDog = bee;
		const Animal &refCat = korin;

		std::cout << "refDog (Bee) type: " << refDog.getType() << std::endl;
		refDog.makeSound();
		std::cout << "refCat (Korin) type: " << refCat.getType() << std::endl;
		refCat.makeSound();
	}

	std::cout << "\n=== 4. ORTHODOX CANONICAL FORM TEST ===" << std::endl;
	{
		Animal originalAnimal;
		Animal copyAnimal(originalAnimal);
		Animal assignedAnimal;
		assignedAnimal = originalAnimal;
		Animal *animalSelf = &assignedAnimal;
		assignedAnimal = *animalSelf;
		std::cout << "copyAnimal type: " << copyAnimal.getType() << std::endl;
		std::cout << "assignedAnimal type: " << assignedAnimal.getType() << std::endl;

		Dog originalDog;
		Dog copyDog(originalDog);
		Dog assignedDog;
		assignedDog = originalDog;
		Dog *dogSelf = &assignedDog;
		assignedDog = *dogSelf;
		std::cout << "copyDog type: " << copyDog.getType() << std::endl;
		std::cout << "assignedDog type: " << assignedDog.getType() << std::endl;

		Cat originalCat;
		Cat copyCat(originalCat);
		Cat assignedCat;
		assignedCat = originalCat;
		Cat *catSelf = &assignedCat;
		assignedCat = *catSelf;
		std::cout << "copyCat type: " << copyCat.getType() << std::endl;
		std::cout << "assignedCat type: " << assignedCat.getType() << std::endl;

		WrongCat originalWrong;
		WrongCat copyWrong(originalWrong);
		WrongCat assignedWrong;
		assignedWrong = originalWrong;
		WrongCat *wrongSelf = &assignedWrong;
		assignedWrong = *wrongSelf;
		std::cout << "copyWrong type: " << copyWrong.getType() << std::endl;
		std::cout << "assignedWrong type: " << assignedWrong.getType() << std::endl;
	}

	std::cout << "\n=== 5. POLYMORPHIC ARRAY TEST ===" << std::endl;
	{
		Animal *pack[4];
		int index = 0;

		pack[0] = new Dog();
		pack[1] = new Cat();
		pack[2] = new Dog();
		pack[3] = new Cat();

		while (index < 4)
		{
			std::cout << "pack[" << index << "] (" << pack[index]->getType() << "): ";
			pack[index]->makeSound();
			index++;
		}

		index = 0;
		while (index < 4)
		{
			delete pack[index];
			index++;
		}
	}

	return 0;
}
