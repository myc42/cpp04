/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 20:09:29 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 20:32:17 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"


class Cat :  public  Animal
{
    private :
              Brain *braiin ;
    public :
            Cat();
            virtual ~Cat(); 
            std::string getType() const;
            virtual void makeSound() const;
            Cat& operator=(const Cat& otherCat) ;
            Cat(const Cat& other);
    
};

#endif