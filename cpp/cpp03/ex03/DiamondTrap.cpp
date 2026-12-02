#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(void)
{	
	_hp = FragTrap::OgHp;
	_ep = ScavTrap::OgEp;
	_ad = FragTrap::OgAd;
	std::cout << "Default DiamondTrap created." << std::endl;
}

DiamondTrap::DiamondTrap(std::string name)
{
	_name = name;
	ClapTrap::_name = name + "_ClapTrapName";
	_hp = FragTrap::OgHp;
	_ep = ScavTrap::OgEp;
	_ad = FragTrap::OgAd;
	std::cout << "DiamondTrap " << name << " created." << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &src)
{
	*this = src;
}
DiamondTrap &DiamondTrap::operator=(const DiamondTrap &src)
{
	if (this == &src)
		return (*this);
	ClapTrap::_name = src.ClapTrap::getName();
	DiamondTrap::_name = src.DiamondTrap::getName();
	_hp = src.FragTrap::getHp();
	_ep = src.ScavTrap::getEp();
	_ad = src.FragTrap::getAd();
	return (*this);
}

std::string DiamondTrap::getName(void) const
{ return (DiamondTrap::_name);}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap " << this->getName() << " destroyed." << std::endl;
}

void DiamondTrap::whoAmi(void)
{
	std::cout << "DiamondTrap name:  " << DiamondTrap::getName() << ", ClapTrap name:  " << ClapTrap::getName() << std::endl;
}

