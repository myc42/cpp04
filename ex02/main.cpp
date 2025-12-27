/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: macoulib <macoulib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:12:04 by macoulib          #+#    #+#             */
/*   Updated: 2025/12/27 12:54:30 by macoulib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.hpp"

int main()
{
    const int size = 10;
    Animal* animals[size];

     //  Animal *ee = new Animal ();
    
    for (int i = 0; i < size; i++)
    {
        if (i < size / 2)
            animals[i] = new Dog();
        else
            animals[i] = new Cat();
    }

    std::cout << "\n--- Test de copies profondes ---\n" << std::endl;

    Dog originalDog;
    Dog copyDog(originalDog); 

    Cat originalCat;
    Cat copyCat;
    copyCat = originalCat;

    std::cout << "\n--- Suppression des animaux ---\n" << std::endl;

    for (int i = 0; i < size; i++)
    {
        delete animals[i];
    }

    return 0;
}
