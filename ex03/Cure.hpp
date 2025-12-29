/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 19:54:06 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 21:23:16 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CURE_HPP
#define CURE_HPP

#include "AMateria.hpp"

class ICharacter;

class Cure : public AMateria
{
        public :
                Cure ();
                ~Cure ();
                AMateria* clone() const;
                void use(ICharacter& target);
                Cure& operator=(const Cure& other) ;
                Cure(const Cure& other);
};


#endif 