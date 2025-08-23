#include "../inc/Cat.hpp"

Cat::Cat()
{
    std::cout << "Cat constructor called\n";
    _type = "Cat";
}

Cat::~Cat()
{
    std::cout << "Cat destructor called\n";
}

Cat::Cat(const Cat &copy) : Animal(copy._type)
{
    _type = copy._type;
}

Cat &Cat::operator=(const Cat &asg)
{
    if (this != &asg)
    {
        _type = asg._type;
    }
    return *this;
}

void Cat::makeSound() const
{
    std::cout << "miaouh\n";
    return;
}

std::string Cat::getType() const
{
    return _type;
}
