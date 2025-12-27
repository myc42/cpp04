/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:31:58 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/27 10:59:02 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.hpp"


Dog::Dog()
{
    _type = "Dog" ;
    std::cout <<  _type << " constructor created \n";
} 


Dog::~Dog()
{
     std::cout <<  _type << "  destructor \n ";
}

std::string Dog::getType() const
{
  return _type ;
}

void Dog::makeSound() const
{
     std::cout <<_type << " sound : wouf \n" ;
}         