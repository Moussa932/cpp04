#include "../inc/Dog.hpp"

Dog::Dog()
{
    std::cout << "Dog constructor called\n";
    _type = "Dog";
    b = new Brain();
}

Dog::~Dog()
{
    std::cout << "Dog destructor called\n";
    delete(b);
}

Dog::Dog(const Dog &copy) : Animal(copy._type)
{
    _type = copy._type;
    b = new Brain(*copy.b);
}

Dog &Dog::operator=(const Dog &asg)
{
    if (this != &asg)
    {
        _type = asg._type;
        b = new Brain(*asg.b);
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


Brain *Dog::getBrainAdress() const
{
    return b;
}

void Dog::getIdeas() const
{
    for (int i = 0; i < 5; i++)
        std::cout << "idea at index " << i << " of " << _type << " is " << b->getIdea(i) << " Adress: " << b->getIdeaAdress(i) << std::endl;
}

void Dog::setIdeas(std::string idea, size_t index)
{
    b->setIdea(index, idea);
}

