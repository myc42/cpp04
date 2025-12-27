/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 13:21:14 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/27 14:10:23 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#ifndef MAIN_HPP
#define MAIN_HPP


#include <iostream>
#include <cmath> 




class ICharacter
{
public:
virtual ~ICharacter() {}
virtual std::string const & getName() const = 0;
virtual void equip(AMateria* m) = 0;
virtual void unequip(int idx) = 0;
virtual void use(int idx, ICharacter& target) = 0;
};


class AMateria
{
protected:
        std::string _type ;
public:
AMateria(std::string const & type);
virtual ~AMateria();
std::string const & getType() const; //Returns the materia type
virtual AMateria* clone() const = 0;
virtual void use(ICharacter& target);
};

class IMateriaSource
{
public:
virtual ~IMateriaSource() {}
virtual void learnMateria(AMateria*) = 0;
virtual AMateria* createMateria(std::string const & type) = 0;
};

class Ice : public AMateria
{
        public :
                Ice() ;
                ~Ice () ;
                
} ;


class Cure : public AMateria
{
        public :
                Cure ();
                ~Cure ();
};

#endif