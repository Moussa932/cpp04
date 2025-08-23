#include "../inc/WrongCat.hpp"

WrongCat::WrongCat()
{
    _type = "WrongCat";
    std::cout << "WrongCat constructor called\n";
}

WrongCat::~WrongCat()
{
    std::cout << "WrongCat destructor called\n";
}

WrongCat::WrongCat(const WrongCat &copy) : WrongAnimal(copy._type)
{
    _type = copy._type;
}

WrongCat &WrongCat::operator=(const WrongCat &asg)
{
    if (this != &asg)
    {
        _type = asg._type;
    }
    return *this;
}

void WrongCat::makeSound() const
{
    std::cout << "MIAOUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUUU\n";
}

std::string WrongCat::getType() const
{
    return _type;
}