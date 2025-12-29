/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 19:55:48 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 20:05:21 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP

#include "AMateria.hpp"
#include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource
{       
        private :
                AMateria* materias[4];
        public :
                MateriaSource();
                ~MateriaSource();
                void learnMateria(AMateria*) ;
                AMateria* createMateria(std::string const & type) ;
} ;

#endif 