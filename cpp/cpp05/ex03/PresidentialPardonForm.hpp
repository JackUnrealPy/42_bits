#ifndef PPF_H
# define PPF_H

# include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
private:
	void		action(void) const;
public:
	PresidentialPardonForm(void);
	PresidentialPardonForm(const std::string target);
	PresidentialPardonForm(const PresidentialPardonForm &og);
	PresidentialPardonForm &operator=(const PresidentialPardonForm &rhs);
	~PresidentialPardonForm(void);
};


#endif
