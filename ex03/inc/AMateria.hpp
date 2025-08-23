#ifndef AMATERIA_CLASS_HPP
#define AMATERIA_CLASS_HPP

#include "iostream"
#include "ICharacter.hpp"
class ICharacter;

class AMateria
{
    protected:

        std::string type;

    public:
        //constructor
        AMateria(std::string const & type);
        //AMateria();
        //destructor
        virtual ~AMateria();
        //copy
        AMateria(const AMateria &copy);
        //op
        AMateria &operator=(const AMateria &asg);

        //get
        std::string const & getType() const; //Returns the materia type
        virtual AMateria* clone() const = 0;
        virtual void use(ICharacter& target);
};



#endif