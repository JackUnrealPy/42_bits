#ifndef SERIALIZER_H
# define SERIALIZER_H

# include <stdint.h>
# include "dummy.hpp"

class Serializer
{
private:
	Serializer();
	~Serializer();
public:
	static uintptr_t serialize(Data* ptr);
	Serializer(Serializer const &src);
	Serializer &operator=(Serializer const &other);
	static Data*	 deserialize(uintptr_t raw);
};

#endif
