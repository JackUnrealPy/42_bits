#include "HumanA.hpp"


HumanA::HumanA(std::string name, Weapon &w) : _name(name), _w(w)
{
	std::cout << "human A created" << std::endl;
}

HumanA::~HumanA()
{
	std::cout << "human A destroyed" << std::endl;
}

void	HumanA::attack(void)
{
	if (_w.getType().length() != 0)
		std::cout << _name << " attacks with their " << _w.getType() << std::endl;
	else
		std::cout << _name << " attacks with their fist" << std::endl;
}
