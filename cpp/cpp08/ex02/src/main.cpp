#include "MutantStack.hpp"
#include <iostream>
#include <list>

int main()
{
	// MutantStack<int> mstack;
	// mstack.push(5);
	// mstack.push(17);
	// std::cout << mstack.top() << std::endl;
	// mstack.pop();
	// std::cout << mstack.size() << std::endl;
	// mstack.push(3);
	// mstack.push(5);
	// mstack.push(737);
	// mstack.push(0);
	// MutantStack<int>::iterator it = mstack.begin();
	// MutantStack<int>::iterator ite = mstack.end();
	// ++it;
	// --it;
	// while (it != ite)
	// {
	// std::cout << *it << std::endl;
	// ++it;
	// }
	// std::stack<int> s(mstack);

	MutantStack<int>	m;
	m.push(1);
	m.push(2);
	m.push(3);
	
	MutantStack<int>::iterator it = m.begin();
	std::cout << "stack: ";
	while (it != m.end())
	{
		std::cout << *it << " ";
		it++;
	}
	std::cout << std::endl;
	
	MutantStack<int>::reverse_iterator mrit = m.rbegin();
	std::cout << "stack rev: ";
	while (mrit != m.rend())
	{
		std::cout << *mrit << " ";
		mrit++;
	}
	std::cout << std::endl;
	
	MutantStack<int>	cp(m);
	m.push(4);
	it = cp.begin();
	std::cout << "copy stack: ";
	while (it != cp.end())
	{
		std::cout << *it << " ";
		it++;
	}
	std::cout << std::endl;
	
	MutantStack<int>	cpa;
	cpa = cp;
	cp.push(5);
	it = cpa.begin();
	std::cout << "assigned stack: ";
	while (it != cpa.end())
	{
		std::cout << *it << " ";
		it++;
	}
	std::cout << std::endl;


	std::list<int>	l;
	l.push_back(1);
	l.push_back(2);
	l.push_back(3);

	std::list<int>::iterator lit = l.begin();
	std::cout << "list: ";
	while (lit != l.end())
	{
		std::cout << *lit << " ";
		lit++;
	}
	std::cout << std::endl;
	
	std::list<int>::reverse_iterator lrit = l.rbegin();
	std::cout << "list rev: ";
	while (lrit != l.rend())
	{
		std::cout << *lrit << " ";
		lrit++;
	}
	std::cout << std::endl;

	return (0);
}
