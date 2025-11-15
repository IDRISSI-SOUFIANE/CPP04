/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 12:13:04 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/02 12:28:23 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
	type = "";
	std::cout << "Default Constructer WrongAnimal\n";
}

WrongAnimal::~WrongAnimal()
{
	type = "";
	std::cout << "Destructer WrongAnimal\n";
}

WrongAnimal::WrongAnimal(std::string t) : type(t)
{
	std::cout << "Parametrize Constructer WrongAnimal\n";
}

WrongAnimal::WrongAnimal(const WrongAnimal &original)
{
	type = original.type;
	std::cout << "Copy Constructer WrongAnimal\n";
}

WrongAnimal	&WrongAnimal::operator=(const WrongAnimal &original)
{
	type = original.type;
	std::cout << "Copy assignment Constructer WrongAnimal\n";
	return *this;
}

void	WrongAnimal::makeSound() const 
{
	std::cout << "makeSound WrongAnimal\n";
}

std::string	WrongAnimal::getType() const 
{
	return (type);
}
