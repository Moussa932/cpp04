#include "../inc/MateriaSource.hpp"

MateriaSource::MateriaSource() : _item()
{
    std::cout << "MateriaSource constructor called\n";
}

MateriaSource::~MateriaSource()
{
    std::cout << "MateriaSource destructor called\n";
    for (int i = 0; i < 4; i++)
        if(_item[i])
            delete (_item[i]);
}
MateriaSource::MateriaSource(const MateriaSource &copy) : _item()
{
    std::cout << "MateriaSources copy constructor called\n";
    for (int i = 0; i < 4; i++)
        if (copy._item[i])
            _item[i] = copy._item[i]->clone();
}

MateriaSource &MateriaSource::operator=(const MateriaSource &asg)
{
    if (this != &asg)
    {
        for (int i = 0; i < 4; i++)
            if (_item[i])
                delete(_item[i]);
        for (int i = 0; i < 4; i++)
            if (asg._item[i])
                _item[i] = asg._item[i]->clone();

    }
    return *this;
}

int check_inventory(AMateria *m, AMateria *t[4])
{
    for (int i = 0; i < 4; i++)
    {
        if (m == t[i])
            return 1;
    }
    return 0;
}
void MateriaSource::learnMateria(AMateria *m)
{
    if (m)
    {
        for (int i = 0; i < 4; i++)
        {
            if (!_item[i])
            {
                _item[i] = m;
                std::cout << "Materia " << _item[i]->getType() << " has been stocked at index : " << i <<std::endl;
                return;
            }
        }
    }
    if (!m)
        std::cout << "Error : wrong value for AMateria\n";
    else
        std::cout << "Error : inventory is full\n";
    if (m && !check_inventory(m, _item))
        delete(m);
}

AMateria *MateriaSource::createMateria(std::string const &type)
{
    for (int i = 0; i < 4; i++)
    {
        if (_item[i] && _item[i]->getType() == type)
        {
            std::cout << "Materia of type " << type << " has been created\n";
            return (_item[i]->clone());
        }
    }
    std::cout << "couldnt find any matches\n";
    return 0;
}