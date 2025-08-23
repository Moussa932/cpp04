#include "../inc/Ice.hpp"
#include "../inc/AMateria.hpp"


Ice::Ice(): AMateria("ice")
{
    std::cout << "Ice constructor called\n";
}
Ice::~Ice()
{
    std::cout << "Ice destructor called\n";
}
Ice::Ice(const Ice &copy) : AMateria(copy.type)
{
    //(void)copy;
}

Ice &Ice::operator=(const Ice &asg)
{
    if (this != &asg)
    {
        type = asg.type;
    }
    return *this;
}

AMateria *Ice::clone()const
{
    Ice *i = new Ice();

    return i;
}

void Ice::use(ICharacter& target)
{
    std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}
