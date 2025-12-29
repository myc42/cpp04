/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:32:21 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/28 18:11:16 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.hpp"


Cat::Cat()
{
     braiin = new Brain ();
    _type = "Cat" ;
    std::cout <<  _type << " constructor created \n";
    
} 


Cat::~Cat()
{
    std::cout <<_type << "  destructor\n";
     delete braiin ;
}   
Cat& Cat::operator=(const Cat& otherCat) 
{
    std::cout <<  "Copy assignment operator called \n"  ;

    if(this != &otherCat)
    {
       if(this != &otherCat)
    {
        _type = otherCat._type;
         delete braiin ;
         braiin = new Brain (*otherCat.braiin) ;
    }
    }

    return *this ;
}

Cat::Cat(const Cat& other)
{
    std::cout << "Dog copy constructor called\n";
     _type = other._type;
      braiin = new Brain (*other.braiin) ;
}
std::string Cat::getType()const
{
        return _type ;
}

void Cat::makeSound()const
{
         std::cout <<_type  <<" sound:  miaou \n" ;

}         