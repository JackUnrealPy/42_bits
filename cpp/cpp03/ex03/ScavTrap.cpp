#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
	_hp = OgHp;
	_ep = OgEp;
	_ad = OgAd;
	std::cout << "Default ScavTrap created." << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	_name = name;
	_hp = OgHp;
	_ep = OgEp;
	_ad = OgAd;
	std::cout << "ScavTrap " << name << " created." << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &src) : ClapTrap(src)
{
	*this = src;
}
ScavTrap &ScavTrap::operator=(const ScavTrap &src)
{
	if (this == &src)
		return (*this);
	_name = src.getName();
	_hp = src.getHp();
	_ep = src.getEp();
	_ad = src.getAd();
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap " << getName() << " destroyed." << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	if (!isReady())
		return ;
	std::cout << "ScavTrap " << getName() << " attacks " << target << " causing "<< getAd() <<  " points of damage!" << std::endl;
	addEp(-1);
}

void ScavTrap::guardGate(void)
{
	std::cout << "ScavTrap " << getName() << " is in GateKeeper mode." << std::endl;
}
