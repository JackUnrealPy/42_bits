#ifndef FORM_H
# define FORM_H

# include <string>
# include <iostream>
# include "Bureaucrat.hpp"
# include <bits/stdc++.h>


class Bureaucrat;

class AForm
{
private:
	const std::string	_name;
	std::string			_target;
	bool				_signed;
	const int			_grade_sign;
	const int			_grade_ex;
	virtual	void		action(void) const = 0;


public:
	AForm();
	AForm(const std::string name, const int grade_sign, const int grade_ex);
	AForm(const AForm& src);
	AForm &operator=(const AForm &src);
	virtual ~AForm();
	void		beSigned(const Bureaucrat &b);
	std::string	getName(void) const;
	bool		isSigned(void) const;
	void		setSigned(const bool s);
	int			getSGrade(void) const;
	int			getXGrade(void) const;
	std::string	getTarget(void) const;
	void		setTarget(const std::string target);
	void		execute(const Bureaucrat &executor) const;

	class FormException: public std::exception
	{
		public:
			enum errnum
			{
				NOT_SIGNED,
				ALLREADYS_IGNED,
				NOT_EXECUTED,
				BAD_SIGN_GRADE,
				BAD_EXEC_GRADE
			};
			errnum			_err;
			FormException(const std::string &name, const std::string &message, errnum err);
			virtual ~FormException() throw();
			virtual const char *what() const throw();
		private:
			std::string	_message;
	};
};

std::ostream &operator<<(std::ostream &out, const AForm &f);

#endif
