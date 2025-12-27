/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 13:27:42 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/27 14:07:28 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "main.hpp"


AMateria::AMateria(std::string const & type) : _type(type)
{
    
    
}

AMateria::~AMateria ()
{
    
}

std::string const & AMateria::getType() const
{
    return _type;
}


void AMateria::use(ICharacter& target)
{
    
}

AMateria* AMateria::clone() const 
{
    
}
