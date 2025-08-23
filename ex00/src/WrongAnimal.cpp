#include "../inc/WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : _type("WrongAnimal")
{
    std::cout << "WrongAnimal constructor called\n";
}

WrongAnimal::~WrongAnimal()
{
    std::cout << "WrongAnimal destructor called\n";
}
WrongAnimal::WrongAnimal(std::string n) : _type(n)
{
    std::cout << "WrongAnimal constructor called\n";
}
WrongAnimal::WrongAnimal(const WrongAnimal &copy)
{
    _type = copy._type;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &asg)
{
    if (this != &asg)
    {
        _type = asg._type;
    }
    return *this;
}

void WrongAnimal::makeSound() const
{
    std::cout << "wrong animal dont make sound\n";
    return;
}

std::string WrongAnimal::getType() const
{
    return _type;
}