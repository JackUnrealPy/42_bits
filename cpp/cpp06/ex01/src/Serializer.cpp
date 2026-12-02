#include "Serializer.hpp"

Serializer::Serializer(void) {}

Serializer::Serializer(Serializer const &src) { *this = src; }


Serializer &Serializer::operator=(Serializer const &other)
{
	if (this != &other)
		*this = other;
	return (*this);
}

Serializer::~Serializer(void) {}

uintptr_t Serializer::serialize(Data* ptr)
{
	uintptr_t r;

	r = reinterpret_cast<uintptr_t>(ptr);
	return (r);
}

Data* Serializer::deserialize(uintptr_t raw)
{
	return (reinterpret_cast<Data*>(raw));
}
