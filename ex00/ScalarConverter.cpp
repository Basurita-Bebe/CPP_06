#include "ScalarConverter.hpp"
#include "Detect.hpp"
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

/* MEMBER FUNCTION */
void	ScalarConverter::convert(const std::string &literal)
{
	std::cout << "Type: " << detectType(literal) << std::endl;
}
