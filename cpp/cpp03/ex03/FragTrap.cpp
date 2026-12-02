#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
	_hp = OgHp;
	_ep = OgEp;
	_ad = OgAd;
	std::cout << "Default FragTrap created." << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	_name = name;
	_hp = OgHp;
	_ep = OgEp;
	_ad = OgAd;
	std::cout << "FragTrap " << name << " created." << std::endl;
}

FragTrap::FragTrap(const FragTrap &src) : ClapTrap(src)
{
	*this = src;
}
FragTrap &FragTrap::operator=(const FragTrap &src)
{
	if (this == &src)
		return (*this);
	_name = src.getName();
	_hp = src.getHp();
	_ep = src.getEp();
	_ad = src.getAd();
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap " << getName() << " destroyed." << std::endl;
}

void FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << getName() << " gives Five Highes!" << std::endl;
}
