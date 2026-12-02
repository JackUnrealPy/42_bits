#include "AForm.hpp"

AForm::AForm() :_name("default"), _signed(false), _grade_sign(150), _grade_ex(150) {}

AForm::AForm(const std::string name, const int grade_sign, const int grade_ex):
	_name(name), _signed(false), _grade_sign(grade_sign), _grade_ex(grade_ex)
{
	if (grade_sign < 1)
		throw FormException(this->getName(), "Sign grade is too high", FormException::BAD_SIGN_GRADE);
	else if (grade_sign > 150)
		throw FormException(this->getName(), "Sign grade is too low", FormException::BAD_SIGN_GRADE);
	if (grade_ex < 1)
		throw FormException(this->getName(), "Exec grade is too high", FormException::BAD_EXEC_GRADE);
	else if (grade_ex > 150)
		throw FormException(this->getName(), "Exec grade is too low", FormException::BAD_EXEC_GRADE);
}

AForm::AForm(const AForm& src):
	_name(src._name), _target(src._target), _signed(src._signed), _grade_sign(src._grade_sign), _grade_ex(src._grade_ex) {}

AForm &AForm::operator=(const AForm &src)
{
	if (this != &src)
	{
		_target = src.getTarget();
		_signed = src.isSigned();
	}
	return (*this);
}

AForm::~AForm() {}

std::string AForm::getName(void) const
{
	return (_name);
}

int			AForm::getSGrade(void) const
{
	return (_grade_sign);
}

int			AForm::getXGrade(void) const
{
	return (_grade_ex);
}

std::string	AForm::getTarget(void) const
{
	return (_target);
}

void		AForm::setTarget(std::string target)
{
	_target = target;
}

bool		AForm::isSigned(void) const
{
	return (_signed);
}

void	AForm::beSigned(const Bureaucrat &b)
{
	if (_signed)
		throw FormException(this->getName(), "Form already signed", FormException::ALLREADYS_IGNED);
	else if (b.getGrade() <= _grade_sign)
		_signed = true;
	else
		throw FormException(this->getName(), "Bureaucrat grade is too low", FormException::NOT_SIGNED);
}

void		AForm::setSigned(const bool s)
{
	_signed = s;
}

void		AForm::execute(const Bureaucrat &executor) const
{
	if (!this->isSigned())
		throw FormException(this->getName(), "Form not signed", FormException::NOT_EXECUTED);
	else if (executor.getGrade() > this->getXGrade())
		throw FormException(this->getName(), "Bureaucrat grade is too low", FormException::NOT_EXECUTED);
	else
		action();
}

std::ostream &operator<<(std::ostream &out, const AForm &f)
{
	if (f.isSigned())
		out << "Signed form ";
	else
		out << "Unsigned form ";
	out << f.getName() << ", grades: " <<  f.getSGrade() << ", " << f.getXGrade() << ", target: " << f.getTarget() << std::endl;
	return (out);
}

AForm::FormException::FormException(const std::string &name, const std::string &message, errnum err) : _err(err)
{
	_message = name + ": " + message;
}

AForm::FormException::~FormException() throw() {}

const char *AForm::FormException::what() const throw()
{ 
	return (_message.c_str());
}
