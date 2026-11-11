#include "ScalarConverter.hpp"
#include <iostream>
#include <cctype>

static bool	isChar(const std::string &s)
{
	if (s.length() == 1 && !std::isdigit(s[0]))
		return true;
	return false;
}

static bool	isInt(const std::string &s)
{
	size_t	i = 0;

	if (s[i] == '+' || s[i] == '-')
		i++;
	if (i == s.length())
		return false;
	for (; i < s.length(); i++)
	{
		if (!std::isdigit(s[i]))
			return false;
	}
	return true;
}

static bool	isDouble(const std::string &s)
{
	size_t	i = 0;
	int		dots = 0;
	int		digits = 0;

	if (s[i] == '+' || s[i] == '-')
		i++;
	for (; i < s.length(); i++)
	{
		if (s[i] == '.')
		{
			dots++;
			if (dots > 1)
				return false;
		}
		else if (std::isdigit(s[i]))
			digits++;
		else
			return false;
	}
	return (dots == 1 && digits > 0);
}

static bool	isFloat(const std::string &s)
{
	if (s.length() < 2 || s[s.length() - 1] != 'f')
		return false;
	return isDouble(s.substr(0, s.length() - 1));
}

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
	std::cout << "isChar: " << isChar(literal) << std::endl;
	std::cout << "isInt: " << isInt(literal) << std::endl;
	std::cout << "isDouble: " << isDouble(literal) << std::endl;
	std::cout << "isFloat: " << isFloat(literal) << std::endl;

}
