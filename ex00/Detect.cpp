#include "Detect.hpp"
#include <cctype>

/* HELPERS */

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

static bool	isPseudoDouble(const std::string &s)
{
	return (s == "nan" || s == "+inf" || s == "-inf");
}

static bool	isPseudoFloat(const std::string &s)
{
	return (s == "nanf" || s == "+inff" || s == "-inff");
}

/* DETETECT TYPE FUNCTION */

e_type	detectType(const std::string &s)
{
	if (isPseudoFloat(s))	return PSEUDO_FLOAT;
	else if (isPseudoDouble(s))	return PSEUDO_DOUBLE;
	else if (isChar(s))	return CHAR;
	else if (isInt(s))	return INT;
	else if (isFloat(s))	return FLOAT;
	else if (isDouble(s))	return DOUBLE;
	else	return INVALID;
}