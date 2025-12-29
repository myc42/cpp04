/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:30:57 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 21:22:17 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "MateriaSource.hpp"
#include "Character.hpp"

Character::Character(std::string name) : _name (name)
{
        
        for (int i = 0; i < 4; i++) {
            inventory[i] = 0;  
        }
        std::cout << "Character constructor created with this name" << _name << std::endl;
}


Character::~Character()  
{

        for (int i = 0; i < 4; i++) {
            delete inventory[i] ;  
        }
    std::cout << "Character destructor Called \n" ;
}

std::string const & Character::getName() const
{
    return _name ;
}

void Character::equip(AMateria* m)
{
   
    for (int i = 0; i < 4; i++) {
            if (inventory[i] == 0) {
                inventory[i] = m;  
                break;
            }
        }
  
}

void Character::unequip(int idx)
{
     if (idx >= 0 && idx < 4 && inventory[idx] != 0) {
            inventory[idx] = 0;  
        }
}

 void Character::use(int idx, ICharacter& target) 
 {
    if (idx >= 0 && idx < 4 && inventory[idx] != 0) {
            inventory[idx]->use(target); 
        }
 }
 
 
Character & Character::operator=(const Character& other) 
{
    if(this != &other)
    {
        _name = other._name ;
        for (int i = 0; i < 4; i++) 
        {
            delete inventory[i];  // supprime l'ancien objet si présent
             if (other.inventory[i])
             inventory[i] = other.inventory[i]->clone();  // clone si autre objet
             else
             inventory[i] = 0;
        }
    } 
    return *this;
}

Character::Character(const Character& other)
{
    _name = other._name;
	for (int i = 0; i < 4; i++)
	{
		if (inventory[i])
			inventory[i] = other.inventory[i]->clone();
		else
			inventory[i] = 0;
	}
    
}