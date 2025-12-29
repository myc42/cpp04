/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 19:53:39 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 21:09:08 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include "AMateria.hpp"
#include "MateriaSource.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

class Character : public ICharacter
{
        private:
                std::string _name;
                AMateria* inventory[4];
        public :
                Character(std::string name);
                ~Character();
                std::string const & getName() const;
                void equip(AMateria* m) ;
                void unequip(int idx) ;
                void use(int idx, ICharacter& target) ;
                Character& operator=(const Character& other) ;
                Character(const Character& other);
                
} ;



#endif 