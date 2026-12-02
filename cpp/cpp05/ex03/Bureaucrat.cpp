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
	if (_grade <= 1)
		throw (GradeTooHighException());
	else if (_grade >= 150)
		throw (GradeTooLowException());
	else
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
	out << b.getName() << " bureaucrat grade " <<  b.getGrade() << std::endl;
	return (out);
}

void	Bureaucrat::signForm(AForm &f) const
{
	try
	{
		f.beSigned(*this);
		std::cout << _name << " signed " << f.getName() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << _name << " Couldn’t sign: " << e.what() << std::endl;
	}
}

void	Bureaucrat::executeForm(const AForm &form) const
{
	try
	{
		form.execute(*this);
		std::cout << this->getName() << " executed " << form.getName() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << _name << " Couldn’t execute: " << e.what() << std::endl;
	}
	
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("Bureaucrat Grade is too high");
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("Bureaucrat Grade is too low");
}
