/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 20:27:44 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 20:28:47 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef BRAIN_HPP
#define BRAIN_HPP
#include "main.hpp"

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


#endif