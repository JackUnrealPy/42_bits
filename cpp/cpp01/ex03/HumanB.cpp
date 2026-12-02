#include "HumanB.hpp"

HumanB::HumanB(std::string name) : _name(name), _w(NULL)
{
	std::cout << "human B created" << std::endl;
}

HumanB::~HumanB()
{
	std::cout << "human B destroyed" << std::endl;
}

void	HumanB::attack(void)
{
	if (!_w || _w->getType().length() == 0)
		std::cout << _name << " attacks with their fist" << std::endl;
	else
		std::cout << _name << " attacks with their " << (*_w).getType() << std::endl;
}

void	HumanB::setWeapon(Weapon &w)
{
	_w = &w;
}
