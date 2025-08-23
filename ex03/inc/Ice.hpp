#ifndef ICE_CLASS_HPP
#define ICE_CLASS_HPP

#include "AMateria.hpp"
#include "ICharacter.hpp"

class Ice : public AMateria
{
    private:

    public:

        //constructor
        Ice();
        //destructor
        ~Ice();
        //copy
        Ice(const Ice &copy);
        Ice &operator=(const Ice &asg);

        virtual AMateria* clone() const;
        virtual void use(ICharacter& target);




};
#endif