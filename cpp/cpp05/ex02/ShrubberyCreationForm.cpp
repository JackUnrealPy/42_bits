#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("SCForm", 145, 137) {setTarget("default target");}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("SCForm", 145, 137) {setTarget(target);}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &rhs)
{
	this->setTarget(rhs.getTarget());
	this->setSigned(rhs.isSigned());
	return (*this);
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &og) : AForm(og)
{
	if (this != &og)
		*this = og;
}

static void	printTree(std::ofstream *out)
{
	*out << "    ^" << std::endl;
	*out << "   / \\" << std::endl;
	*out << "  /   \\" << std::endl;
	*out << " /     \\" << std::endl;
	*out << "/_______\\" << std::endl;
	*out << "    ||" << std::endl;
}

void	ShrubberyCreationForm::action(void) const
{
	std::string filename = getTarget() + "_shrubbery";
	std::ofstream	out;
	out.open(filename.c_str());
	if (out.fail())
		throw ( FormException(this->getName(), "Couldnt open file", FormException::NOT_EXECUTED));
	else
		printTree(&out);
}
