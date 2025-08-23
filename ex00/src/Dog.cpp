#include "../inc/Dog.hpp"

Dog::Dog()
{
    std::cout << "Dog constructor called\n";
    _type = "Dog";
}

Dog::~Dog()
{
    std::cout << "Dog destructor called\n";
}

Dog::Dog(const Dog &copy) : Animal(copy._type)
{
    _type = copy._type;
}

Dog &Dog::operator=(const Dog &asg)
{
    if (this != &asg)
    {
        _type = asg._type;
    }
    return *this;
}

void Dog::makeSound() const
{
    std::cout << "wouufff\n";
    return;
}

std::string Dog::getType() const
{
    return _type;
}

