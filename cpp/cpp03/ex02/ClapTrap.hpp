#ifndef CLAPTRAP_H
# define CLAPTRAP_H

# include <iostream>
# include <string>

class ClapTrap
{
protected:
	std::string _name;
	int			_hp;
	int			_ep;
	int			_ad;
public:
	explicit ClapTrap(void);
	ClapTrap(std::string name);
	ClapTrap(const ClapTrap &src);
	ClapTrap &operator=(const ClapTrap &src);
	~ClapTrap();

	std::string getName(void) const;
	int			getHp(void) const;
	int			getEp(void) const;
	int			getAd(void) const;
	void		addHp(int amount);
	void		addEp(int amount);
	void		addAd(int amount);
	bool		isReady(void) const;

	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);
};



#endif
