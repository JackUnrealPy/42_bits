#ifndef INTERN_H
# define INTERN_H

# include "ShrubberyCreationForm.hpp"
# include "RobotomyRequestForm.hpp"
# include "PresidentialPardonForm.hpp"

class Intern
{
public:
	Intern(void);
	Intern(const Intern &src);
	Intern &operator=(const Intern &src);
	~Intern();
	AForm *makeForm(const std::string form, const std::string target) const;
	class InternException : public std::exception
	{
		public:
			virtual const char *what() const throw();
	};
	
	
};

#endif
