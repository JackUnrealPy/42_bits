#include "ScavTrap.hpp"

int	main(void)
{
	ClapTrap	a("bob");
	ScavTrap	b("joe");
	ClapTrap	c;
	ScavTrap	d("mo");

	std::cout << "hp: " << a.getHp() << " ep: " << a.getEp() << " ad: " << a.getAd() << std::endl;
	std::cout << "hp: " << b.getHp() << " ep: " << b.getEp() << " ad: " << b.getAd() << std::endl;
	b.attack("enemy");
	c = d;
	c.attack("enemy");
	d.ClapTrap::attack("enemy");
	d.attack("enemy");
	std::cout << "hp: " << c.getHp() << " ep: " << c.getEp() << " ad: " << c.getAd() << std::endl;
	std::cout << "hp: " << d.getHp() << " ep: " << d.getEp() << " ad: " << d.getAd() << std::endl;
	d.guardGate();

	return (0);
}
