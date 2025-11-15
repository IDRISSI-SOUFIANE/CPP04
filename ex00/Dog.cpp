/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 20:53:03 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/03 15:28:16 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal()
{
	type = "Dog";
	std::cout << "Default Constructer Dog\n";
}

Dog::~Dog()
{
	std::cout << "Destructer Dog\n";
}

Dog::Dog(std::string t) : Animal(t)
{
	std::cout << "Parametrize Constructer Dog\n";
}

Dog::Dog(const Dog &original) : Animal(original)
{
	std::cout << "Copy Constructer Dog\n";
}

Dog	&Dog::operator=(const Dog &original)
{
	Animal::operator=(original);
	std::cout << "Copy assignment Constructer Dog\n";

	return (*this);
}

void	Dog::makeSound() const 
{
	std::cout << "Dogs don't mewo\n";
}

