#include "../inc/AMateria.hpp"


AMateria::AMateria(std::string const &t) : type(t)
{
    std::cout << "AMateria constructor called\n";
}
AMateria::~AMateria()
{
    std::cout << "AMateria destructor called\n";
}

AMateria::AMateria(const AMateria &copy) : type(copy.type)
{
    std::cout << "AMateria copy constructor called\n";
}

AMateria &AMateria::operator=(const AMateria &asg)
{
    if (this != &asg)
    {
        type = asg.type;
    }
    return *this;
}

std::string const &AMateria::getType() const
{
    return type;
}

void AMateria::use(ICharacter& target)
{
	std::cout << "AMateria abstractly used on " << target.getName() << std::endl;
}