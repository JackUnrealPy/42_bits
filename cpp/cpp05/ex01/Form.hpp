#ifndef FORM_H
# define FORM_H

# include <string>
# include <iostream>
# include "Bureaucrat.hpp"

class Bureaucrat;

class Form
{
private:
	const std::string	_name;
	bool				_signed;
	const int			_grade_sign;
	const int			_grade_ex;
public:
	Form();
	Form(const std::string name, const int grade_sign, const int grade_ex);
	Form(const Form& src);
	Form &operator=(const Form &src);
	~Form();

	void		beSigned(const Bureaucrat &b);
	std::string	getName(void) const;
	bool		isSigned(void) const;
	int			getSGrade(void) const;
	int			getXGrade(void) const;


	class GradeTooHighException : public std::exception
	{
		public:
			virtual const char *what() const throw();
	};
	
	class GradeTooLowException : public std::exception
	{
		public:
			virtual const char *what() const throw();
	};
	
	class AlreadySigned: public std::exception
	{
		public:
			virtual const char *what() const throw();
	};
};

std::ostream &operator<<(std::ostream &out, const Form &f);

#endif
