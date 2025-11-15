/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 20:53:03 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/03 15:25:26 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

#include "Brain.hpp"

Dog::Dog() : Animal()
{
	type = "Dog";
	brain = new Brain();
	std::cout << "Dog Default Constructer\n";
}

Dog::Dog(std::string t) : Animal(t)
{
	this->brain = new Brain();
	std::cout << "Dog Parametrize Constructer \n";
}

Dog::Dog(const Dog &original) : Animal(original)
{
	brain = new Brain(*original.brain);
	std::cout << "Dog Copy Constructer \n";
}

Dog	&Dog::operator=(const Dog &original)
{
	if (this != &original)
	{
		Animal::operator=(original);
		
		delete brain;

		brain = new Brain(*original.brain);
	}
	std::cout << "Dog Copy assignment Constructer \n";
	return (*this);
}

void	Dog::makeSound() const 
{
	std::cout << "Dogs don't mewo\n";
}

Dog::~Dog()
{
	delete brain;
	std::cout << "Dog Destructer Called\n";
}

