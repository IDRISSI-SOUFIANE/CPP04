/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 21:14:52 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/03 15:35:55 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal()
{
	type = "Cat";
	brain = new Brain();
	std::cout << "Cat Default Constructer\n";
}

Cat::~Cat()
{
	delete brain;
	std::cout << "Cat Destructer\n";
}

Cat::Cat(std::string t) : Animal(t)
{
	brain = new Brain();
	std::cout << "Cat Parametrize Constructer\n";
}

Cat::Cat(const Cat &original) : Animal(original)
{
	brain = new Brain(*original.brain);

	std::cout << "Cat Copy Constructer\n";
}

Cat	&Cat::operator=(const Cat &original)
{
	if (this != &original)
	{
		Animal::operator=(original);
		delete brain;
		brain = new Brain(*original.brain);	
	}
	std::cout << "Cat Copy assignment Constructer\n";
	return (*this);
}

void	Cat::makeSound() const
{
	std::cout << "cats don’t bark\n";
}

