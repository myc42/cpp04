/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 14:08:29 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/27 14:14:08 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "main.hpp"



Cure::Cure ( ) : AMateria("Cure")
{
    
}

Cure::~Cure ( ) 
{
    
}

AMateria* Cure::clone() const {
    return new Cure(*this); // On crée une nouvelle Cure
}