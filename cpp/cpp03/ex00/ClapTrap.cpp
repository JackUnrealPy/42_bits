#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : _name(""), _hp(10), _ep(10), _ad(0)
{
	std::cout << "Default ClapTrap created." << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _name(name), _hp(10), _ep(10), _ad(0)
{
	std::cout << "ClapTrap " << name << " created." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &src)
{
	std::cout << "ClapTrap " << src.getName() << " copy with constructor created." << std::endl;
	*this = src;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << _name << " destroyed." << std::endl;
}

std::string	ClapTrap::getName(void) const
{ return (_name);}
int			ClapTrap::getHp(void) const
{ return (_hp);}
int			ClapTrap::getEp(void) const
{ return (_ep);}
int			ClapTrap::getAd(void) const
{ return (_ad);}

ClapTrap &ClapTrap::operator=(const ClapTrap &src)
{
	std::cout << "ClapTrap " << src.getName() << " copy with assignment." << std::endl;
	if (this == &src)
		return (*this);
	_name = src.getName();
	_hp = src.getHp();
	_ep = src.getEp();
	_ad = src.getAd();
	return (*this);
}

void	ClapTrap::addHp(int amount) {_hp += amount; }

void	ClapTrap::addEp(int amount) {_ep += amount; }

void	ClapTrap::addAd(int amount) {_ad += amount; }

bool	ClapTrap::isReady(void) const
{
	if (getHp() < 1)
	{
		std::cout << getName() << "is dead." << std::endl;
		return (0);
	}
	if (getEp() < 1)
	{
		std::cout << getName() << "has no energy." << std::endl;
		return (0);
	}
	return (1);
}

void ClapTrap::attack(const std::string& target)
{
	if (!isReady())
		return ;
	std::cout << "ClapTrap " << getName() << " attacks " << target << " causing "<< getAd() <<  " points of damage!" << std::endl;
	addEp(-1);
}

void ClapTrap::takeDamage(unsigned int amount)
{
	addHp(-1 * (int)amount);
	std::cout << "claptrap " << getName() << " takes " << amount << " damage." << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (!isReady())
		return ;
	addHp((int)amount);
	addEp(-1);
	std::cout << "claptrap " << getName() << " gets " << amount << " hp." << std::endl;
}
