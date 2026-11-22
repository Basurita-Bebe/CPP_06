#ifndef SERIALIZER_HPP
#define SERIALIZER_HPP

#include "Data.hpp"

/*
 * Utility class that converts a Data pointer to an integer and back.
 * Not instantiable: all constructors/operators are private, only the
 * static methods are usable.
 */
class	Serializer {
	private:
		Serializer();
		Serializer(const Serializer &other);
		Serializer &operator=(const Serializer &other);
		~Serializer();
	public:
		/*
		 * Returns the address stored in ptr as an unsigned integer.
		 * reinterpret_cast: same bits, read as a number (no conversion).
		 */
		static uintptr_t	serialize(Data *ptr);

		/*
		 * Returns the integer raw interpreted back as a Data pointer.
		 * deserialize(serialize(p)) == p
		 */
		static Data			*deserialize(uintptr_t raw);
};

#endif
