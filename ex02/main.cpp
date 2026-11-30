/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbeceiro <bbeceiro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:49:55 by bbeceiro          #+#    #+#             */
/*   Updated: 2026/11/30 15:46:38 by bbeceiro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

#include <cstdlib>          // std::rand, std::srand
#include <ctime>            // std::time
#include <iostream>

#define ROUNDS 5

/*
 * Randomly creates an A, B or C and returns it as a Base*. A* -> Base* is an upcast:
 * implicit and always safe. The caller must delete the returned object.
 */
Base    *generate(void);

/*
 * identify (pointer)
 * dynamic_cast on a pointer returns NULL if the object isn't that type, so try each 
 * type until one returns a valid pointer.
 */
void    identify(Base *p);

/*
 * identify (reference)
 * A reference can't be NULL, so a failed dynamic_cast throws std::bad_cast instead. 
 * catch (...) is used because std::bad_cast is declared in <typeinfo>, which is 
 * forbidden. A failed cast means "not this type", so the catch is empty and we try the 
 * next type.
 */
void    identify(Base &p);

int main(void)
{
    // Seed once to no repeat the result
    std::srand(std::time(NULL)); 

    for (int i = 1; i < ROUNDS; i++)
    {
        std::cout << "===== Round " << i << " =====" << std::endl;

        Base *p = generate();
        
        std::cout << "identify(*): ";
        identify(p);
        std::cout << "identify(&): ";
        identify(*p);

        delete p;
        std::cout << std::endl;
    }

    std::cout << "===== Edge case: plain Base =====" << std::endl;
    Base    b;
    
    std::cout << "identify(*): ";
    identify(&b);
    std::cout << "identify(&): ";
    identify(b);

    return 0;
}

Base    *generate(void)
{
    int r = std::rand() % 3;
    
    std::cout << "generate(): created ";
    if (r == 0)
    {
        std::cout << "A" << std::endl;
        return new A;
    }
    else if (r == 1)
    {
        std::cout << "B" << std::endl;
        return new B;
    }
    std::cout << "C" << std::endl;
    return new C;
}

void    identify(Base *p)
{
    if (dynamic_cast<A*>(p))
        std::cout << "A" << std::endl;
    else if (dynamic_cast<B*>(p))
        std::cout << "B" << std::endl;
    else if (dynamic_cast<C*>(p))
        std::cout << "C" << std::endl;
    else
        std::cout << "Unknown type" << std::endl;
}

void    identify(Base &p)
{
    try
    {
        (void)dynamic_cast<A&>(p);
        std::cout << "A" << std::endl;
        return;
    }
    catch (...) {}
    try
    {
        (void)dynamic_cast<B&>(p);
        std::cout << "B" << std::endl;
        return;
    }
    catch (...) {}
    try
    {
        (void)dynamic_cast<C&>(p);
        std::cout << "C" << std::endl;
        return;
    }
    catch (...) {}
    
    std::cout << "Unknown type" << std::endl;

    return;
}