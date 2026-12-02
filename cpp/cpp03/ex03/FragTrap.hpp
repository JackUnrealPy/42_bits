#ifndef FRAGTRAP_H
# define FRAGTRAP_H

# include <iostream>
# include <string>
# include "ClapTrap.hpp"

class FragTrap: virtual public ClapTrap
{
	protected:
		const static int	OgHp = 100;
		const static int	OgEp = 100;
		const static int	OgAd = 30;
	public:
		FragTrap(void);
		FragTrap(std::string name);
		FragTrap(const FragTrap &src);
		FragTrap &operator=(const FragTrap &src);
		~FragTrap(void);
		void highFivesGuys(void);
};

#endif
