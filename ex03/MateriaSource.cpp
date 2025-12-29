/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:31:23 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 20:47:37 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"

MateriaSource::MateriaSource () {
        for (int i = 0; i < 4; i++) {
            materias[i] = 0;
        }
        std::cout <<"MateriaSource constructor created with 4 materias\n";
}

MateriaSource::~MateriaSource () {
       
    for (int i = 0; i < 4; i++) {
            delete materias[i] ;
        }
          std::cout <<"MateriaSource Destructor Called  and I delete 4 materias\n";
   
}

void MateriaSource::learnMateria(AMateria* m)  
{
        if (!m)
         return; 
        for (int i = 0; i < 4; i++) {
            if (materias[i] == 0) {
                materias[i] = m->clone();  
                return;
            }
        }
        std::cout <<"MateriaSource is full" << std::endl;
}

 AMateria* MateriaSource::createMateria(std::string const & type)  {
        for (int i = 0; i < 4; i++) {
            if (materias[i] && materias[i]->getType() == type) {
                return materias[i]->clone();  // Créer une copie de la Materia
            }
        }
        std::cout <<"Materia of type '" << type << "' not found!" << std::endl;
        return 0;  
}