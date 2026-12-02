#include "Zombie.hpp"

int	main(void)
{
	Zombie	*horde;

	horde = zombieHorde(4, "bob");
	for (int i = 0; i < 4; i++)
		horde[i].announce();

	delete[] horde;
	return 0;
}
