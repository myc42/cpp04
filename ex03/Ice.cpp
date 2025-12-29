/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 14:08:31 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 20:01:06 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "MateriaSource.hpp"
#include "Ice.hpp"

Ice::Ice ( ) : AMateria("ice")
{
    std::cout << "Ice constructor created with this type " <<AMateria::_type << std::endl ;
}

Ice::~Ice ( ) 
{
    std::cout <<  "Ice destructor called \n" ;
}

AMateria* Ice::clone() const
{
    std::cout << "Ice is clone \n";
    return new Ice () ;
}

void Ice::use(ICharacter& target)
{
    std::cout << "Ice: * shoots an ice bolt at " << &target << std::endl ;
}