/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 13:27:42 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 20:00:11 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "MateriaSource.hpp"


AMateria::AMateria(std::string const & type) : _type(type)
{
    
    std::cout << "Amateria constructor called with this type : " << _type << std::endl;
}

AMateria::~AMateria ()
{
        std::cout << "Amateria Destructor called with this type \n";

}

std::string const & AMateria::getType() const
{
    return _type;
}


void AMateria::use(ICharacter& target)
{
    (void)target;
}

