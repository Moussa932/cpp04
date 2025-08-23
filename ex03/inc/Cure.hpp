#ifndef CURE_CLASS_HPP
#define CURE_CLASS_HPP

#include "AMateria.hpp"
#include "ICharacter.hpp"

class Cure : public AMateria
{
    private:

    public:

        //construclstor
        Cure();
        //destructor
        ~Cure();
        //copy
        Cure(const Cure &copy);
        Cure &operator=(const Cure &asg);

        virtual AMateria* clone() const;
        virtual void use(ICharacter& target);




};
#endif