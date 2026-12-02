#include "DiamondTrap.hpp"

int	main(void)
{
	DiamondTrap	a;
	DiamondTrap b("bob");
	ScavTrap	c;
	b.whoAmi();
	std::cout << "hp: " << c.getHp() << " ep: " << c.getEp() << " ad: " << c.getAd() << std::endl;
	std::cout << "hp: " << b.getHp() << " ep: " << b.getEp() << " ad: " << b.getAd() << std::endl;
	std::cout << "hp: " << a.getHp() << " ep: " << a.getEp() << " ad: " << a.getAd() << std::endl;
	c = b;
	std::cout << "hp: " << c.getHp() << " ep: " << c.getEp() << " ad: " << c.getAd() << std::endl;
	b.guardGate();
	b.ClapTrap::attack("clapjoe");
	b.FragTrap::attack("fragjoe");
	b.attack("diamondjoe");
	return (0);
}
