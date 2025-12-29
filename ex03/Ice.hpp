/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 19:54:39 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 21:28:24 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICE_HPP
#define ICE_HPP

#include "AMateria.hpp"

class ICharacter;

class Ice : public AMateria
{
        public :
                Ice() ;
                ~Ice () ;
                AMateria* clone() const;
                void use(ICharacter& target);
                Ice& operator=(const Ice& other) ;
                Ice(const Ice& other);
                
} ;


#endif 