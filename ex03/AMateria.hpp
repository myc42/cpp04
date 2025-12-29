/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 19:52:59 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 21:32:20 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef AMATERIA_HPP
#define AMATERIA_HPP

#include <iostream>
#include <cmath> 
#include <string>

class ICharacter; 
 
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
                AMateria& operator=(const AMateria& other) ;
                AMateria(const AMateria& other);
};

#endif 