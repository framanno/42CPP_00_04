#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main()
{
	std::cout << "=== 1. ABSTRACT CLASS & POLYMORPHISM TEST ===" << std::endl;
	{
		// Uncomment one of the lines below to verify Animal cannot be instantiated:
		// Animal test;
		// const Animal *meta = new Animal();

		const Animal *j = new Dog();
		const Animal *i = new Cat();
		const Animal &refDog = *j;
		const Animal &refCat = *i;

		std::cout << "j type: " << j->getType() << std::endl;
		std::cout << "i type: " << i->getType() << std::endl;
		refDog.makeSound();
		refCat.makeSound();

		delete j;
		delete i;
	}

	std::cout << "\n=== 2. POLYMORPHIC ANIMAL ARRAY TEST ===" << std::endl;
	{
		const int size = 6;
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

	std::cout << "\n=== 3. DEEP COPY SCOPE TEST (DOG & CAT) ===" << std::endl;
	{
		Dog basicDog;
		basicDog.setIdea(0, "Trovare la carne di Rufy");
		{
			Dog tmpDog = basicDog;
			std::cout << "tmpDog idea[0]: " << tmpDog.getIdea(0) << std::endl;
			tmpDog.setIdea(0, "Dormire sulla Thousand Sunny");
			std::cout << "tmpDog modified idea[0]: " << tmpDog.getIdea(0) << std::endl;
			std::cout << "basicDog idea[0] inside scope: " << basicDog.getIdea(0) << std::endl;
		}
		std::cout << "basicDog idea[0] after tmpDog destroyed: " << basicDog.getIdea(0) << std::endl;

		Cat basicCat;
		basicCat.setIdea(0, "Dormire sulla torre di Korin");
		{
			Cat tmpCat(basicCat);
			std::cout << "tmpCat idea[0]: " << tmpCat.getIdea(0) << std::endl;
			tmpCat.setIdea(0, "Cercare i fagioli di Balzar");
			std::cout << "tmpCat modified idea[0]: " << tmpCat.getIdea(0) << std::endl;
			std::cout << "basicCat idea[0] inside scope: " << basicCat.getIdea(0) << std::endl;
		}
		std::cout << "basicCat idea[0] after tmpCat destroyed: " << basicCat.getIdea(0) << std::endl;
	}

	std::cout << "\n=== 4. COPY ASSIGNMENT & SELF-ASSIGNMENT TEST ===" << std::endl;
	{
		Dog bee;
		Dog chouChou;
		bee.setIdea(0, "Rincorrere la nuvola Speedy");
		chouChou = bee;
		bee.setIdea(0, "Mangiare croccantini");
		std::cout << "bee idea[0]: " << bee.getIdea(0) << std::endl;
		std::cout << "chouChou idea[0]: " << chouChou.getIdea(0) << std::endl;
		Dog *dogSelf = &chouChou;
		chouChou = *dogSelf;
		std::cout << "chouChou idea[0] after self-assign: " << chouChou.getIdea(0) << std::endl;

		Cat korin;
		Cat puar;
		korin.setIdea(0, "Allenare Goku");
		puar = korin;
		korin.setIdea(0, "Riposare al sole");
		std::cout << "korin idea[0]: " << korin.getIdea(0) << std::endl;
		std::cout << "puar idea[0]: " << puar.getIdea(0) << std::endl;
		Cat *catSelf = &puar;
		puar = *catSelf;
		std::cout << "puar idea[0] after self-assign: " << puar.getIdea(0) << std::endl;
	}

	std::cout << "\n=== 5. BRAIN BOUNDS & EDGE CASE TEST ===" << std::endl;
	{
		Dog edgeDog;
		edgeDog.setIdea(-1, "Invalid negative");
		edgeDog.setIdea(100, "Invalid overflow");
		edgeDog.setIdea(99, "Ultima idea valida");

		std::cout << "idea[-1]: [" << edgeDog.getIdea(-1) << "]" << std::endl;
		std::cout << "idea[100]: [" << edgeDog.getIdea(100) << "]" << std::endl;
		std::cout << "idea[99]: [" << edgeDog.getIdea(99) << "]" << std::endl;
	}

	return 0;
}
