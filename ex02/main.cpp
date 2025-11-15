/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 20:00:33 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/12 22:29:10 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "Dog.hpp"
// #include "Cat.hpp"
// #include "Animal.hpp"

// int main()
// {
// 	const Animal *meta = new Animal();
// 	const Animal *j = new Dog();
// 	const Animal *i = new Cat();

// 	std::cout << j->getType() << " " << std::endl;
// 	std::cout << i->getType() << " " << std::endl;
// 	i->makeSound(); // will output the cat sound!
// 	j->makeSound();
// 	meta->makeSound();
// 	delete meta;
// 	delete j;
// 	delete i;
// 	return 0;
// }




// #include "Animal.hpp"
// #include "Dog.hpp"
// #include "Cat.hpp"
// #include "WrongAnimal.hpp"
// #include "WrongCat.hpp"

// int main()
// {
//     std::cout << "\n--- Correct Version ---\n";
//     const Animal* a = new Animal();
//     const Animal* dog = new Dog();
//     const Animal* cat = new Cat();

//     std::cout << dog->getType() << " says: ";
//     dog->makeSound(); // 🐶 should print Dog sound

//     std::cout << cat->getType() << " says: ";
//     cat->makeSound(); // 🐱 should print Cat sound

//     a->makeSound();   // 🐾 base animal sound

//     delete a;
//     delete dog;
//     delete cat;




//     std::cout << "\n--- Wrong Version ---\n";
//     const WrongAnimal* w = new WrongAnimal();
//     const WrongAnimal* wcat = new WrongCat();

//     std::cout << wcat->getType() << " says: ";
//     wcat->makeSound(); // ❌ should print WrongAnimal sound

//     w->makeSound(); // 🐾 wrong animal sound

//     delete w;
//     delete wcat;

//     return 0;
// }



#include "Dog.hpp"
#include <iostream>

// void    f()
// {
//     system("leaks Animal");
// }

int main() {

    // atexit(f);

    std::cout << "=== Creating original Dog ===\n";
    Dog dog1;

    std::cout << "\n=== Copying dog1 to dog2 ===\n";
    Dog dog2 = dog1; // calls copy constructor

    std::cout << "\n=== Modifying dog2's Brain (simulated) ===\n";
    // Here you would normally change dog2's Brain ideas
    // For this example, we just show that dog1 and dog2 are separate objects

    std::cout << "\n=== Creating dog3 and assigning dog1 ===\n";
    Dog dog3;
    dog3 = dog1; // calls copy assignment operator

    std::cout << "\n=== Making sounds ===\n";
    dog1.makeSound();
    dog2.makeSound();
    dog3.makeSound();

    std::cout << "\n=== All dogs go out of scope, destructors called ===\n";
    return 0;
}
