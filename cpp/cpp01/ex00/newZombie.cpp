#include "Zombie.hpp"

Zombie* newZombie( std::string name )
{
	Zombie	*chump;

	chump = new Zombie(name);
	return (chump);
}
