#ifndef IMATERIASOURCE_CLASS_HPP
#define IMATERIASOURCE_CLASS_HPP

#include "AMateria.hpp"

class IMateriaSource
{
    public:

        //constructor
        //virtual IMateriaSource();
        //IMateriaSource(const IMateriaSource &copy);
        //destructor
        //IMateriaSource &operator=(const IMateriaSource &asg);

        virtual ~IMateriaSource() {}
        virtual void learnMateria(AMateria*) = 0;
        virtual AMateria* createMateria(std::string const & type) = 0;
};

#endif