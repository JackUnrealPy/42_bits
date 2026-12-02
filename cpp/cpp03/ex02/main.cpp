#include "FragTrap.hpp"

int	main(void)
{
	ClapTrap	a("bob");
	FragTrap	b("joe");
	ClapTrap	c;
	FragTrap	d("mo");

	std::cout << "hp: " << a.getHp() << " ep: " << a.getEp() << " ad: " << a.getAd() << std::endl;
	std::cout << "hp: " << b.getHp() << " ep: " << b.getEp() << " ad: " << b.getAd() << std::endl;
	c = d;
	b.attack("enemy");
	std::cout << "hp: " << c.getHp() << " ep: " << c.getEp() << " ad: " << c.getAd() << std::endl;
	std::cout << "hp: " << d.getHp() << " ep: " << d.getEp() << " ad: " << d.getAd() << std::endl;
	d.highFivesGuys();
	return (0);
}
