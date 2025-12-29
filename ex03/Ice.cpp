/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 14:08:31 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 21:28:38 by macoulib         ###   ########.fr       */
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


Ice& Ice::operator=(const Ice& other) 
{
    if (this != &other)
		AMateria::operator=(other);
	return *this;
}

Ice::Ice(const Ice& other) : AMateria(other)
{
    
}