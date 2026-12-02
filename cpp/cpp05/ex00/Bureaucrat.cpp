#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(void) :_name("default"), _grade(150) {}

Bureaucrat::Bureaucrat(const std::string name, const int grade) : _name(name)
{
	if (grade < 1)
		throw GradeTooHighException();
	else if (grade > 150)
		throw GradeTooLowException();
	_grade = grade;
}

Bureaucrat::Bureaucrat(const Bureaucrat &src) : _name(src._name), _grade(src._grade) {}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &src)
{
	if (this != &src)
		_grade = src._grade;
	return (*this);
}

Bureaucrat::~Bureaucrat() {}

int Bureaucrat::getGrade(void) const
{
	return (_grade);
}

void  Bureaucrat::setGrade(int grade) 
{
	_grade = grade;
}

std::string Bureaucrat::getName(void) const
{
	return (_name);
}

void Bureaucrat::incrementGrade(void)
{
	if (_grade <= 1)
		throw (GradeTooHighException());
	_grade--;
}
void Bureaucrat::decrementGrade(void)
{
	if (_grade >= 150)
		throw (GradeTooLowException());
	_grade++;
}

std::ostream &operator<<(std::ostream &out, const Bureaucrat &b)
{
	out << b.getName() << " bureaucrat grade " <<  b.getGrade();
	return (out);
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("Grade is too high");
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("Grade is too low");
}
