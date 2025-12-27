/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:12:07 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/27 12:52:14 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef MAIN_HPP
#define MAIN_HPP


#include <iostream>
#include <cmath> 

class Brain 
{
     private :
            std::string ideas[100];
    public :
            Brain();
            ~Brain () {std::cout << "brain is destructor \n" ; };
            Brain& operator=(const Brain& otherBrain) ;
            Brain(const Brain& other);
            
} ;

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

class Cat :  public  Animal
{
    private :
              Brain *braiin ;
    public :
            Cat();
            virtual ~Cat(); 
            std::string getType() const;
            virtual void makeSound() const;
            Cat& operator=(const Cat& otherCat) ;
            Cat(const Cat& other);
    
};

std::ostream& operator<<(std::ostream& os, const Animal& f);

#endif