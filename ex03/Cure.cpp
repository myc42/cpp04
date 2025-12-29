/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 14:08:29 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 21:26:43 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "MateriaSource.hpp"
#include "Cure.hpp"


Cure::Cure ( ) : AMateria("Cure")
{
    std::cout << "Cure Constructor created and this type is  " << AMateria::_type << std::endl;
}

Cure::~Cure ( ) 
{
        std::cout << "Cure Destructor called \n";

}

AMateria* Cure::clone() const
{
    std::cout <<"Cure is clone \n";
    return new Cure () ;
}

void Cure::use(ICharacter& target)
{
        std::cout <<  " Cure:* heals " << &target << "  wounds * " << std::endl ;

}


Cure& Cure::operator=(const Cure& other) 
{
    if (this != &other)
		AMateria::operator=(other);
	return *this;
}

Cure::Cure(const Cure& other) : AMateria(other)
{
    
}