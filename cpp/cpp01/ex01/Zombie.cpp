#include "Zombie.hpp"

Zombie::Zombie()
{
	std::cout << "[zombie] crafted" << std::endl;
}

Zombie::Zombie(std::string name)
{
	this->name = name;
	if (name.empty())
		std::cout << "[zombie] crafted" << std::endl;
	else
		std::cout << name << " crafted" << std::endl;
}

Zombie::~Zombie()
{
	if (name.empty())
		std::cout << "[zombie] destroyed" << std::endl;
	else
		std::cout << name << " destroyed" << std::endl;
}

void	Zombie::announce()
{
	if (name.empty())
		std::cout <<"[zombie]: BraiiiiiiinnnzzzZ..." << std::endl;
	else
		std::cout << this->name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

Zombie* newZombie( std::string name )
{
	Zombie	*chump;

	chump = new Zombie(name);
	return (chump);
}
