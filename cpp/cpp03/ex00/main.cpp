#include "ClapTrap.hpp"

int	main(void)
{
	ClapTrap	a("bob");
	ClapTrap	b;
	a.attack("joe");
	b = a;
	a.addAd(1);
	a.attack("joe");
	b.attack("joe");
	std::cout << "hp: " << a.getHp() << " ep: " << a.getEp() << " ad: " << a.getAd() << std::endl;
	std::cout << "hp: " << b.getHp() << " ep: " << b.getEp() << " ad: " << b.getAd() << std::endl;
	ClapTrap	c(a);
	std::cout << "hp: " << c.getHp() << " ep: " << c.getEp() << " ad: " << c.getAd() << std::endl;
	c.takeDamage(2);
	c.beRepaired(3);
	std::cout << "hp: " << c.getHp() << " ep: " << c.getEp() << " ad: " << c.getAd() << std::endl;

	return (0);
}
