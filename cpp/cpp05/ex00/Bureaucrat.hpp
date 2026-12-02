#ifndef BUREAUCRAT_H
# define BUREAUCRAT_H

# include <string>
# include <iostream>

class Bureaucrat
{
	private:
		const std::string	_name;
		int					_grade;
	public:
		Bureaucrat();
		Bureaucrat(const std::string name, const int grade);
		Bureaucrat(const Bureaucrat &src);
		Bureaucrat &operator=(const Bureaucrat &src);
		~Bureaucrat();
		int getGrade(void) const;
		void setGrade(int grade);
		std::string getName(void) const;
		void incrementGrade(void);
		void decrementGrade(void);
		class GradeTooHighException;
		class GradeTooLowException;

};

std::ostream &operator<<(std::ostream &out, const Bureaucrat &b);

class Bureaucrat::GradeTooHighException : public std::exception
{
	public:
		const char* what() const throw();
};

class Bureaucrat::GradeTooLowException : public std::exception
{
	public:
		const char* what() const throw();
};



#endif
