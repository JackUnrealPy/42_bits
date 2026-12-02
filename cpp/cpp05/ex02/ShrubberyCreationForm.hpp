#ifndef SCF_H
# define SCF_H

# include "AForm.hpp"
# include <fstream>

class ShrubberyCreationForm : public AForm
{
private:
	void		action(void) const;
public:
	ShrubberyCreationForm(const std::string target);
	ShrubberyCreationForm(const ShrubberyCreationForm &og);
	ShrubberyCreationForm &operator=(const ShrubberyCreationForm &rhs);
	ShrubberyCreationForm(void);
	~ShrubberyCreationForm(void);
};


#endif
