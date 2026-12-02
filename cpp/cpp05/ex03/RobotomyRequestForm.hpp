#ifndef RRF_H
# define RRF_H

# include "AForm.hpp"
# include <sys/time.h>

class RobotomyRequestForm : public AForm
{
private:
	void		action(void) const;
public:
	RobotomyRequestForm(void);
	RobotomyRequestForm(const std::string target);
	RobotomyRequestForm(const RobotomyRequestForm &og);
	RobotomyRequestForm &operator=(const RobotomyRequestForm &rhs);
	~RobotomyRequestForm(void);
};


#endif
