#ifndef HUMAN_A_H
# define HUMAN_A_H
# include "Weapon.hpp"
# include <string>
# include <iostream>

class HumanA
{
	private:
		std::string	_name;
		Weapon		&_w;
	public:
		HumanA(std::string name, Weapon &w);
		~HumanA();
		void	attack(void);
};

#endif
