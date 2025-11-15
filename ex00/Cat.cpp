/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 21:14:52 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/02 13:10:36 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal()
{
	type = "Cat";
	std::cout << "Default Constructer Cat\n";
}

Cat::~Cat()
{
	std::cout << "Destructer Cat\n";
}

Cat::Cat(std::string t) : Animal(t)
{
	std::cout << "Parametrize Constructer Cat\n";
}

Cat::Cat(const Cat &original) : Animal(original)
{
	std::cout << "Copy Constructer Cat\n";
}

Cat	&Cat::operator=(const Cat &original)
{
	Animal::operator=(original);
	std::cout << "Copy assignment Constructer Cat\n";
	return *this;
}

void	Cat::makeSound() const
{
	std::cout << "cats don’t bark\n";
}

