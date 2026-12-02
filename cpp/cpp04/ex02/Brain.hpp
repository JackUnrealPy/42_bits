#ifndef BRAIN_H
# define BRAIN_H

# include <iostream>
# include <string>

class Brain
{
	private:
		std::string	_ideas[100];
	public:
		Brain(void);
		Brain(const Brain &src);
		Brain &operator=(const Brain &src);
		~Brain();

		std::string	getIdea(const int index) const;
		void		setIdea(const std::string idea, const int index);
};

#endif
