/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 18:02:20 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/12 22:27:10 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>

class	Animal
{
	protected:
		std::string	type;
	public:
		Animal();
		virtual	~Animal();
		std::string	getType() const ;
		Animal(std::string t);
		Animal(const Animal &original);
		Animal &operator=(const Animal &original);
		virtual	void	makeSound() const = 0;
};

#endif
