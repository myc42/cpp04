/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 11:30:36 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/27 12:20:59 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "main.hpp"

Brain::Brain ()
{
    for (int i = 0; i < 100; i++)
            ideas[i] = "";
    std::cout << "brain constructor \n" ;
}


Brain& Brain::operator=(const Brain& otherBrain) 
{
    std::cout <<  "Brain Copy assignment operator called \n"  ;

    if(this != &otherBrain)
    {
       for (int i = 0; i < 100; i++)
                ideas[i] = otherBrain.ideas[i];
    }

    return *this ;
}


Brain::Brain(const Brain& other)
{
    std::cout << "Brain copy constructor called\n";
   for (int i = 0; i < 100; i++) {
            ideas[i] = other.ideas[i]; 
        }
}
