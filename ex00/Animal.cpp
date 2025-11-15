/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 20:01:44 by sidrissi          #+#    #+#             */
/*   Updated: 2025/10/31 14:32:12 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
	type = "";
	std::cout << "Default Constructer Animal\n";
}

Animal::~Animal()
{
	type = "";
	std::cout << "Destructer Animal\n";
}

Animal::Animal(std::string t) : type(t)
{
	std::cout << "Parametrize Constructer Animal\n";
}

Animal::Animal(const Animal &original)
{
	type = original.type;
	std::cout << "Copy Constructer Animal\n";
}

Animal	&Animal::operator=(const Animal &original)
{
	type = original.type;
	std::cout << "Copy assignment Constructer Animal\n";
	return *this;
}

void	Animal::makeSound() const 
{
	std::cout << "makeSound Animal\n";
}

std::string	Animal::getType() const 
{
	return (type);
}
