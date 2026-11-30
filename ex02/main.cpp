/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbeceiro <bbeceiro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:49:55 by bbeceiro          #+#    #+#             */
/*   Updated: 2026/11/30 15:25:55 by bbeceiro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

#include <cstdlib>          // std::rand, std::srand
#include <ctime>            // std::time
#include <iostream>

Base    *generate(void);
void    identify(Base *p);
void    identify(Base &p);

int main(void)
{
    // Seed once
    std::srand(std::time(NULL)); 

    Base    *p = generate();
    
    std::cout << "ptr: ";
    identify(p);
    std::cout << "ref: ";
    identify(*p);
    
    delete(p);

    return 0;
}

Base    *generate(void)
{
    int r = std::rand() % 3;
    
    if (r == 0)
        return new A;
    else if (r == 1)
        return new B;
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
    }
    catch (...) {}

    return;
}