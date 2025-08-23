#include "../inc/Cat.hpp"

Cat::Cat()
{
    std::cout << "Cat constructor called\n";
    _type = "Cat";
    b = new Brain();
}

Cat::~Cat()
{
    std::cout << "Cat destructor called\n";
    delete(b);
}

Cat::Cat(const Cat &copy) : Animal(copy._type)
{
    _type = copy._type;
    b = new Brain(*copy.b);
}

Cat &Cat::operator=(const Cat &asg)
{
    if (this != &asg)
    {
        _type = asg._type;
        b = new Brain(*asg.b);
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

Brain *Cat::getBrainAdress() const
{
    return b;
}

void Cat::getIdeas() const
{
    for (int i = 0; i < 5; i++)
        std::cout << "idea at index " << i << " of " << _type << " is " << b->getIdea(i) << " Adress: " << b->getIdeaAdress(i) << std::endl;

}

void Cat::setIdeas(std::string idea, size_t index)
{
    b->setIdea(index, idea);
}