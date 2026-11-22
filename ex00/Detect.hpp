#ifndef DETECT_HPP
#define DETECT_HPP

#include <string>

/*
 * The type a literal represents.
 * PSEUDO_FLOAT  : nanf, +inff, -inff
 * PSEUDO_DOUBLE : nan,  +inf,  -inf
 * INVALID       : matches no rule
 */
enum    e_type { CHAR, INT, FLOAT, DOUBLE, PSEUDO_FLOAT, PSEUDO_DOUBLE, INVALID };

/*
 * Returns the type of the literal by checking each strict rule in order:
 * pseudo-literals, char, int, float, double. Rules are mutually exclusive,
 * so at most one matches.
 */
e_type  detectType(const std::string &s);

#endif
