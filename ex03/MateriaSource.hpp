/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 18:23:48 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/15 18:30:40 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP

#include "IMateriaSource.hpp"
#include "AMateria.hpp"

class MateriaSource : public IMateriaSource
{
private:
    AMateria* _storage[4];

public:
    MateriaSource();
    MateriaSource(const MateriaSource& other);
    MateriaSource& operator=(const MateriaSource& other);
    ~MateriaSource();

    void learnMateria(AMateria* m);
    AMateria* createMateria(std::string const & type);
};

#endif



/**/

MateriaSource::MateriaSource()
{
    for (int i = 0; i < 4; i++)
        _storage[i] = nullptr;
}

MateriaSource::MateriaSource(const MateriaSource& other)
{
    for (int i = 0; i < 4; i++)
    {
        if (other._storage[i])
            _storage[i] = other._storage[i]->clone();
        else
            _storage[i] = nullptr;
    }
}

MateriaSource& MateriaSource::operator=(const MateriaSource& other)
{
    if (this != &other)
    {
        for (int i = 0; i < 4; i++)
        {
            delete _storage[i];
            if (other._storage[i])
                _storage[i] = other._storage[i]->clone();
            else
                _storage[i] = nullptr;
        }
    }
    return *this;
}

MateriaSource::~MateriaSource()
{
    for (int i = 0; i < 4; i++)
        delete _storage[i];
}

// **********************************************
// learnMateria
// Stores a copy of the materia inside storage
// **********************************************
void MateriaSource::learnMateria(AMateria* m)
{
    if (!m)
        return;

    for (int i = 0; i < 4; i++)
    {
        if (_storage[i] == nullptr)
        {
            _storage[i] = m;   // usually we store the pointer directly
            return;
        }
    }
    // If full, ignore (subject requirement)
}

// **********************************************
// createMateria
// returns clone of stored materia matching type
// **********************************************
AMateria* MateriaSource::createMateria(std::string const & type)
{
    for (int i = 0; i < 4; i++)
    {
        if (_storage[i] && _storage[i]->getType() == type)
            return _storage[i]->clone();
    }
    return nullptr;
}


/**/

