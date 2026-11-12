#ifndef DETECT_HPP
#define DETECT_HPP

#include <string>

enum    e_type { CHAR, INT, FLOAT, DOUBLE, PSEUDO_FLOAT, PSEUDO_DOUBLE, INVALID };

e_type  detectType(const std::string &s);

#endif