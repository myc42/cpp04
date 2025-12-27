/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 14:08:31 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/27 14:14:00 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "main.hpp"


Ice::Ice ( ) : AMateria("ice")
{
    
}

Ice::~Ice ( ) 
{
    
}

AMateria* Ice::clone() const {
    return new Ice(*this); // On crée une nouvelle Ice en utilisant le constructeur par recopie
}