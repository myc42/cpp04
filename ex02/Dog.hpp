/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 20:09:32 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 20:32:07 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Dog :  public  Animal
{
    private :
            Brain *braiin ;
    public :
            Dog();
            virtual ~Dog (); 
            std::string getType() const ;
            virtual void makeSound() const;
            Dog& operator=(const Dog& otherDog) ;
            Dog(const Dog& other);
    
};


#endif