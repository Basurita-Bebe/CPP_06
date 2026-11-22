#include "Serializer.hpp"

#include <iostream>

int	main(void)
{
	Data		d;
	uintptr_t	raw;
	Data		*ptr;

	d.id	= 42;
	d.name	= "Bruno";

	std::cout << "Original: " << &d << std::endl;

	raw = Serializer::serialize(&d);
	std::cout << "Serialized: " << raw << std::endl;

	ptr = Serializer::deserialize(raw);
	std::cout << "Deserialized: " << ptr << std::endl;

	std::cout << "Same pointer: ";
	if (ptr == &d)
		std::cout << "OK" << std::endl;
	else
		std::cout << "KO" << std::endl;

	std::cout << "I.D: " << ptr->id << " / " << "NAME: " << ptr->name << std::endl;
}
