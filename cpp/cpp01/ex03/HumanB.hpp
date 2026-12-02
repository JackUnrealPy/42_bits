#ifndef HUMAN_B_H
# define HUMAN_B_H
# include "Weapon.hpp"
# include <string>
# include <iostream>

class HumanB
{
	private:
		std::string	_name;
		Weapon		*_w;
	public:
		HumanB(std::string name);
		~HumanB();
		void	setWeapon(Weapon &w);
		void	attack(void);
};

#endif
