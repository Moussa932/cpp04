#include "../inc/Brain.hpp"

Brain::Brain()
{
    std::cout << "Brain constructor called\n";
}
Brain::~Brain()
{
    std::cout << "Brain destructor called\n";
}

Brain::Brain(const Brain &copy)
{
    *this = copy;
}

Brain &Brain::operator=(const Brain &asg)
{
    if (this != &asg)
    {
        for (int i = 0; i < 100; i++)
            _ideas[i] = asg._ideas[i];
    }
    return *this;
}

std::string Brain::getIdea(size_t index) const
{
    if (index < 100 && _ideas[index].empty())
        return "empty";
    if (index < 100 ) //checker la lenght
        return (_ideas[index]);
    else
        return "wrong index select a value below 100";
}

const std::string *Brain::getIdeaAdress(size_t index) const
{
    if (index < 100)
    {
        const std::string &ref =_ideas[index];
        return (&ref);
    }
    std::cout << "Error getIdeasAdress : index should be lower than 100\n";
    return NULL;
}

void Brain::setIdea(size_t index, std::string idea)
{
    if (index < 100)
        _ideas[index] = idea;
    else
        std::cout << "index should be lower than 100\n";
}