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