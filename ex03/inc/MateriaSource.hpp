#ifndef MATERIASOURCE_CLASS_HPP
#define MAETERIASOURCE_CLASS_HPP

#include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource
{
    private:
        AMateria *_item[4];

    public:
        //constructor destructor
        MateriaSource();
        MateriaSource(const MateriaSource &copy);
        ~MateriaSource();
        //operator
        MateriaSource &operator=(const MateriaSource &asg);

        virtual void learnMateria(AMateria*);
        virtual AMateria* createMateria(std::string const & type);
};
#endif