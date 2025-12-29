/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 20:09:32 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 20:12:47 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP
#include "Animal.hpp"

class Dog :  public  Animal
{
    public :
            Dog();
            ~Dog (); 
            std::string getType() const ;
            virtual void makeSound() const;
    
};


#endif