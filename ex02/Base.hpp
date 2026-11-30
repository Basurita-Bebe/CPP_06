/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbeceiro <bbeceiro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:46:24 by bbeceiro          #+#    #+#             */
/*   Updated: 2026/11/30 15:28:09 by bbeceiro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BASE_HPP
#define BASE_HPP

/*
 * Polymorphic base class. The virtual destructor gives it a vtable,
 * which dynamic_cast needs to find the real type at runtime. It also
 * makes "delete basePtr" call the derived destructor.
 * No OCF required (subject exemption): no attributes to copy.
 */
class Base
{
    public:
        virtual ~Base();
};

#endif