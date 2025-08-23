#include "../inc/Animal.hpp"

Animal::Animal() : _type("Animal")
{
    std::cout << "Default constructor Animal called\n";
}

Animal::~Animal()
{
    std::cout << "destructor Animal called\n";

}

Animal::Animal(std::string n) : _type(n)
{
    std::cout << "Constructor Animal called\n";
}

Animal::Animal(const Animal &copy) : _type(copy._type)
{

}

Animal &Animal::operator=(const Animal &asg)
{
    if (this != &asg)
    {
        _type = asg._type;
    }
    return *this;
}

void Animal::makeSound() const
{
    std::cout << "no sound for Animal\n";
}

std::string Animal::getType() const
{
    return _type;
}