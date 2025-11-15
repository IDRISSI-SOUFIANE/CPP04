/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 12:13:17 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/02 13:06:33 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
	type = "WrongCat";
	std::cout << "Default Constructer WrongCat\n";
}

WrongCat::~WrongCat()
{
	std::cout << "Destructer WrongCat\n";
}

WrongCat::WrongCat(std::string t) : WrongAnimal(t)
{
	std::cout << "Parametrize Constructer WrongCat\n";
}

WrongCat::WrongCat(const WrongCat &original) : WrongAnimal(original)
{
	std::cout << "Copy Constructer WrongCat\n";
}

WrongCat	&WrongCat::operator=(const WrongCat &original)
{
	WrongAnimal::operator=(original);
	std::cout << "Copy assignment Constructer WrongCat\n";
	return *this;
}

void	WrongCat::makeSound() const
{
	std::cout << "cats don’t bark\n";
}

