/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:32:21 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/27 10:59:47 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.hpp"


Cat::Cat()
{
    _type = "Cat" ;
    std::cout <<  _type << " constructor created \n";

} 


Cat::~Cat()
{
    std::cout <<_type << "  destructor  \n";

}   


 
std::string Cat::getType()const
{
        return _type ;
}

void Cat::makeSound()const
{
         std::cout <<_type  <<" sound:  miaou \n" ;

}         