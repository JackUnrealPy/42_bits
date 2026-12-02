#include "Form.hpp"

Form::Form() :_name("default"), _signed(false), _grade_sign(150), _grade_ex(150) {}

Form::Form(const std::string name, const int grade_sign, const int grade_ex):
	_name(name), _signed(false), _grade_sign(grade_sign), _grade_ex(grade_ex)
{
	if (grade_sign < 1)
		throw GradeTooHighException();
	else if (grade_sign > 150)
		throw GradeTooLowException();
	if (grade_ex < 1)
		throw GradeTooHighException();
	else if (grade_ex > 150)
		throw GradeTooLowException();
}

Form::Form(const Form& src):
	_name(src._name), _signed(src._signed), _grade_sign(src._grade_sign), _grade_ex(src._grade_ex) {}

Form &Form::operator=(const Form &src)
{
	if (this != &src)
		_signed = src._signed;
	return (*this);
}

Form::~Form() {}

std::string Form::getName(void) const
{
	return (_name);
}

int			Form::getSGrade(void) const
{
	return (_grade_sign);
}

int			Form::getXGrade(void) const
{
	return (_grade_ex);
}

bool		Form::isSigned(void) const
{
	return (_signed);
}

void	Form::beSigned(const Bureaucrat &b)
{
	if (_signed)
		throw AlreadySigned();
	else if (b.getGrade() <= _grade_sign)
		_signed = true;
	else
		throw GradeTooLowException();
}

std::ostream &operator<<(std::ostream &out, const Form &f)
{
	if (f.isSigned())
		out << "Signed form ";
	else
		out << "Unsigned form ";
	out << f.getName() << ", grades: " <<  f.getSGrade() << ", " << f.getXGrade();
	return (out);
}

const char *Form::GradeTooHighException::what() const throw()
{
	return ("Form grade is too high");
}

const char *Form::GradeTooLowException::what() const throw()
{
	return ("Form grade is too low");
}

const char *Form::AlreadySigned::what() const throw()
{ 
	return ("Form is already signed.");
}
