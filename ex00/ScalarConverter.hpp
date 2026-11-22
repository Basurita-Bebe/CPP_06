#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <string>

/*
 * Utility class that converts a string literal to char, int, float and
 * double. Not instantiable: all constructors/operators are private, only
 * the static method is usable.
 */
class	ScalarConverter {
	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter &other);
		ScalarConverter &operator=(const ScalarConverter &other);
		~ScalarConverter();
	public:
		/*
		 * Detects the literal's real type, converts the string to that type,
		 * then casts it explicitly (static_cast) to the other three. Prints "impossible"
		 * when a value doesn't fit in a type, and "Non displayable" for chars that can't
		 * be printed.
		 */
		static void	convert(const std::string &literal);
};

#endif
