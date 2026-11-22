#include "ScalarConverter.hpp"
#include "Detect.hpp"

#include <ostream>
#include <iomanip>
#include <cstdlib>
#include <climits>
#include <cctype>
#include <iostream>

/* OCF */
ScalarConverter::ScalarConverter() {}
ScalarConverter::ScalarConverter(const ScalarConverter &other)
{
	(void)other;
}
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other)
{
	(void)other;
	return *this;
}
ScalarConverter::~ScalarConverter() {}

/* HELPERS */

// Prints the char line: impossible (outside 0-127 or NaN), Non displayable, or 'c'.
static void printChar(double d)
{
	std::cout << "char: ";
	if (!(d >= 0 && d <= 127))
		std::cout << "impossible";
	else if (!std::isprint(static_cast<int>(d)))
		std::cout << "non displayable";
	else
		std::cout << "'" << static_cast<char>(d) << "'";
	std::cout << std::endl;
}

// Prints the int line: impossible (outside INT_MIN-INT_MAX or NaN/inf), or the value.
static void	printInt(double d)
{
	std::cout << "int: ";
	if (!(d >= INT_MIN && d <= INT_MAX))
		std::cout << "impossible";
	else
		std::cout << static_cast<int>(d);
	std::cout << std::endl;
}

// Input is a char: printable by definition, cast to the other three.
static void	fromChar(char c)
{
	std::cout << "char: '" << c << "'" << std::endl;
	std::cout << "int: " << static_cast<int>(c) << std::endl;
	std::cout << "float: " << static_cast<float>(c) << "f" << std::endl;
	std::cout << "double: " << static_cast<double>(c) << std::endl;
}

// Input is an int (already range-checked): char line needs checking.
static void	fromInt(int i)
{
	printChar(i);
	std::cout << "int: " << i << std::endl;
	std::cout << "float: " << static_cast<float>(i) << "f" << std::endl;
	std::cout << "double: " << static_cast<double>(i) << std::endl;
}

// Input is a double (or an overflowing int, or nan/inf): char and int need checking.
static void	fromDouble(double d)
{
	printChar(d);
	printInt(d);
	std::cout << "float: " << static_cast<float>(d) << "f" << std::endl;
	std::cout << "double: " << d << std::endl;
}

// Input is a float (or nanf/inff): char and int need checking.
static void	fromFloat(float f)
{
	printChar(f);
	printInt(f);
	std::cout << "float: " << f << "f" << std::endl;
	std::cout << "double: " << static_cast<double>(f) << std::endl;
}

/* MEMBER FUNCTION */
void	ScalarConverter::convert(const std::string &literal)
{
	// fixed + setprecision(1): always print one decimal (42 -> 42.0)
	std::cout << std::fixed << std::setprecision(1);

	switch (detectType(literal))
	{
		case CHAR:
			fromChar(literal[0]);
			break;
		case INT:
		{
			double d = std::strtod(literal.c_str(), NULL);
			if (d >= INT_MIN && d <= INT_MAX)
				fromInt(static_cast<int>(d));
			else
				fromDouble(d);
			break;
		}
		case DOUBLE:
		case PSEUDO_DOUBLE:
			fromDouble(std::strtod(literal.c_str(), NULL));
			break;
		case FLOAT:
		case PSEUDO_FLOAT:
			fromFloat(static_cast<float>(std::strtod(literal.c_str(), NULL)));
			break;
		case INVALID:
			std::cout << "Error: invalid literal" << std::endl;
			break;
	}
}
