#include "Array.hpp"
#include <iostream>

int main()
{
	try
	{
		Array<int> a(3);
		Array<int> b;

		std::cout << a.size() << std::endl;
		a[0] = 0;
		a[1] = 1;
		a[2] = 2;
		b = a;
		std::cout << "a: " << a[0] << " " << a[1] << " " << a[2] << std::endl;
		std::cout << "b: " << b[0] << " " << b[1] << " " << b[2] << std::endl << std::endl;

		Array<int>c(a);
		c[0] = 6;
		a[2] = 4;
		std::cout << "a: " << a[0] << " " << a[1] << " " << a[2] << std::endl;
		std::cout << "b: " << b[0] << " " << b[1] << " " << b[2] << std::endl;
		std::cout << "c: " << c[0] << " " << c[1] << " " << c[2] << std::endl << std::endl;
		a[0] = 8;
		b[1] = 5;
		std::cout << "a: " << a[0] << " " << a[1] << " " << a[2] << std::endl;
		std::cout << "b: " << b[0] << " " << b[1] << " " << b[2] << std::endl;
		std::cout << "c: " << c[0] << " " << c[1] << " " << c[2] << std::endl;
		a[3] = 2;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	try
	{
		const Array<int>ce(2);
		std::cout << "ca: " << ce[0] << " " << ce[1] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	
	return (0);
}
