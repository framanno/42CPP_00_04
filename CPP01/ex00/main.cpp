#include "Zombie.hpp"

int main()
{
	randomChump("Stackanov");

	Zombie *zombie = newZombie("Heapster");
	zombie->announce();
	delete zombie;
	return (0);
}