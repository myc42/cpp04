/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ICharacter.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 19:55:01 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 20:03:22 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef ICHARACTER_HPP
#define ICHARACTER_HPP

#include "AMateria.hpp"
#include "MateriaSource.hpp"
#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

class ICharacter
{
        
        public:
                virtual ~ICharacter() {};
                virtual std::string const & getName() const = 0;
                virtual void equip(AMateria* m) = 0;
                virtual void unequip(int idx) = 0;
                virtual void use(int idx, ICharacter& target) = 0;
};

#endif 