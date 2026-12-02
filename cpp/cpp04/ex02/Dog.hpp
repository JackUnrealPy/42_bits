#ifndef DOG_H
# define DOG_H

# include "Animal.hpp"
# include "Brain.hpp"

class Dog : public Animal
{
	private:
		Brain	*_brain;
	public:
		Dog(void);
		Dog(const Dog &src);
		Dog &operator=(const Dog &src);
		~Dog();
		void	makeSound(void) const;
		Brain	&getBrain(void) const;
		void	setBrain(const Brain &brain);
};

# endif
