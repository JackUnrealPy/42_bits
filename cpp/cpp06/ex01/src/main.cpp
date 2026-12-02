#include "Serializer.hpp"
#include <iostream>

int main()
{
	Data *d = new Data;
	Data *f;

	d->id = 0;
	d->name = "test";
	d->type = "csv";

	uintptr_t p = Serializer::serialize(d);
	std::cout << "Serialized: " << p << std::endl;

	std::cout << d->id << " " << d->name << " " << d->type << std::endl;
	f = Serializer::deserialize(p);
	std::cout << d << " " << f << std::endl;

	std::cout << f->id << " " << f->name << " " << f->type << std::endl;
	p = Serializer::serialize(f);
	std::cout << "Serialized: " << p << std::endl;


	delete d;
	return (0);
}
