#include "Weapon.hpp"

Weapon::Weapon()
{
	std::cout <<  "weapon created" << std::endl;
}

Weapon::~Weapon()
{
	if (_type.empty())
		std::cout << "weapon destroyed" << std::endl;
	else
		std::cout << _type << " destroyed" << std::endl;
}

Weapon::Weapon(std::string type)
{
	setType(type);
	std::cout << _type <<  " created" << std::endl;
}

const std::string &Weapon::getType() const
{
	return (_type);
}

void	Weapon::setType(std::string newType)
{
	_type = newType;
}
