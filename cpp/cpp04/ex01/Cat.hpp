#ifndef CAT_H
# define CAT_H

# include "Animal.hpp"
# include "Brain.hpp"

class Cat : public Animal
{
	private:
		Brain	*_brain;
	public:
		Cat(void);
		Cat(const Cat &src);
		Cat &operator=(const Cat &src);
		~Cat();
		void	makeSound(void) const;
		Brain	&getBrain(void) const;
		void	setBrain(const Brain &brain);
};

# endif
