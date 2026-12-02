#include "iter.hpp"
#include <string>
#include <iostream>


void test_add(std::string &s)
{
	s.append("ABC");
}

void test_add(int &i)
{
	i++;
}

template <typename T>
void test_print(const T &t)
{
	std::cout << "string: " << t << std::endl;
}

int main()
{
	std::string sarr[] = {"First", "Second", "Third"};
	int			iarr[] = {1,2,3};	

	iter<std::string>(sarr, 3, test_add);
	iter<std::string>(sarr, 3, test_print);
	iter<int>(iarr, 3, test_add);
	iter<int>(iarr, 3, test_print);
}
