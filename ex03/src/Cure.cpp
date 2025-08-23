#include "../inc/Cure.hpp"

Cure::Cure() : AMateria("cure")
{
    std::cout << "Cure constructor called\n";
}
Cure::~Cure()
{
    std::cout << "Cure destructor called\n";
}
Cure::Cure(const Cure &copy) : AMateria(copy.type)
{
    (void)copy;
}

Cure &Cure::operator=(const Cure &asg)
{
    if (this != &asg)
    {
        type = asg.type;
    }
    return *this;
}

AMateria *Cure::clone()const
{
    Cure *c = new Cure();

    return c;
}

void Cure::use(ICharacter& target)
{
    std::cout << "* heals " << target.getName() <<  " wounds *" << std::endl;
}
