#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"
#include <iostream>

int	main(void)
{
	Weapon w;
	Weapon y("sword");

	HumanA hA("Mister A", w);
	hA.attack();
	w.setType("club");
	hA.attack();
	
	// HumanB hB("MisterB");
	// hB.attack();
	// hB.setWeapon(y);
	// hB.attack();
	// y.setType("club");
	// hB.attack();
	return (0);
}
