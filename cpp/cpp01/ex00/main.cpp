#include "Zombie.hpp"

int	main(void)
{
	Zombie	stack_noname;
	Zombie	stack_bob("Bob");
	Zombie	*heap;

	stack_noname.announce();
	stack_bob.announce();
	randomChump("stack_chump");
	heap = newZombie("heap_z");
	heap->announce();
	delete(heap);

	return 0;
}
