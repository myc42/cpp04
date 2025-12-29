/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 20:09:36 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 20:31:55 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef ANIMAL_HPP
#define  ANIMAL_HPP

#include <iostream>
#include <cmath> 


class Animal 
{
    protected :
                 std::string _type  ;
    public :
            Animal(){};
            virtual ~Animal(){};
            virtual std::string getType() const { return  _type ; };
            virtual void makeSound() const = 0 ;
    
};


#endif