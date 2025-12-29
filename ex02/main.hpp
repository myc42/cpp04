/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:12:07 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/29 20:32:59 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef MAIN_HPP
#define MAIN_HPP


#include <iostream>
#include <cmath> 
#include "Animal.hpp"

#include "Brain.hpp"

#include "Cat.hpp"
#include "Dog.hpp"






std::ostream& operator<<(std::ostream& os, const Animal& f);

#endif