#ifndef DATA_HPP
#define DATA_HPP

#include <stdint.h>			// uintptr_t (C++98-safe; <cstdint> is C++11)
#include <string>

/*
 * Data
 * Simple non-empty struct used to test serialization.
 */
struct	Data {
	int			id;
	std::string	name;
};


#endif
