/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:12:07 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/27 10:56:52 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef MAIN_HPP
#define MAIN_HPP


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
            virtual void makeSound() const {};
    
};

class Dog :  public  Animal
{
    public :
            Dog();
            ~Dog (); 
            std::string getType() const ;
            virtual void makeSound() const;
    
};

class Cat :  public  Animal
{
    public :
            Cat();
            ~Cat(); 
             std::string getType() const;
             virtual void makeSound() const;
    
};

std::ostream& operator<<(std::ostream& os, const Animal& f);

#endif