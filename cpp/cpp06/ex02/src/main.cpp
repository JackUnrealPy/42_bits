#include "BaseABC.hpp"

int main()
{
	Base *b;
	b = generate();
	identify(b);
	
	Base &ref = *b;
	identify(ref);
	delete &ref;

	Base unknown;
	Base &unknownref = unknown;
	identify(&unknown);
	identify(unknownref);
}
