/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:31:58 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/27 12:06:42 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.hpp"


Dog::Dog()
{
    _type = "Dog" ;
     braiin = new Brain ();
    std::cout <<  _type << " constructor created \n";
} 


Dog::~Dog()
{
     std::cout <<  _type << "  destructor \n ";
     delete braiin ;
}

 
Dog& Dog::operator=(const Dog& otherDog) 
{
    std::cout <<  "Dog Copy assignment operator called \n"  ;

    if(this != &otherDog)
    {
        _type = otherDog._type;
         delete braiin ;
         braiin = new Brain (*otherDog.braiin) ;
    }
        
    return *this ;
}


 Dog::Dog(const Dog& other)
{
    std::cout << "Dog copy constructor called\n";
    _type = other._type;  
     braiin = new Brain (*other.braiin );
}
std::string Dog::getType() const
{
  return _type ;
}

void Dog::makeSound() const
{
     std::cout <<_type << " sound : wouf \n" ;
}         