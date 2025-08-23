#include "../inc/Character.hpp"
#include "../inc/AMateria.hpp"

Character::Character() : _name("Default"), _item()
{
    std::memset(&trash, 0, sizeof(trash));
    std::cout << "Default Character constructor called\n";
}

Character::Character(const std::string n) : _name(n), _item()
{
    std::memset(&trash, 0, sizeof(trash));
    std::cout << "Character constructor called for " << _name << std::endl;
}

Character::Character(const Character &c) : _name(c._name)
{
    std::cout << "Copy constructor called\n";
    for(int i = 0; i < 4; i++)
    {
        if (c._item[i])
            _item[i] = c._item[i]->clone();
        else 
            _item[i] = NULL;
    }
    std::memset(&trash, 0, sizeof(trash));
}
Character &Character::operator=(const Character &asg)
{
    if (this != &asg)
    {
        for(int i = 0; i < 4; i++)
            if (_item[i])
                delete(_item[i]);
        _name = asg._name;
        for(int i = 0; i < 4; i++)
        {
            if (asg._item[i])
                _item[i] = asg._item[i]->clone();
            else
                _item[i] = NULL;
        }  
    }
    return (*this);
}

garbage	*ft_last(garbage *node)
{
	if (!node)
		return (NULL);
	while (node != NULL)
	{
		if (node != NULL && node->next == NULL)
			return (node);
		node = node->next;
	}
	return (node);
}
void	add_trash(garbage **trash, AMateria *ptr)
{
	garbage	*node;
	garbage	*last_node;

	node = new garbage();
	if (!node)
		return ;
	memset(node, 0, sizeof(garbage));
    node -> materia = ptr;
	if ((*trash) == NULL)
	{
		(*trash) = node;
		return ;
	}
	else
	{
		last_node = ft_last(*trash);
		last_node->next = node;
		node->prev = last_node;
	}
}

int check_materia(AMateria *m, AMateria *t[4])
{
    for (int i = 0; i < 4; i++)
    {
        if (m == t[i])
            return 1;
    }
    return 0;
}
Character::~Character()
{
    garbage *tmp;
    std::cout << "Character destructor called\n";
    
    while (trash)
    {
        tmp = trash;
        trash = trash -> next;
        if (!check_materia(tmp -> materia, _item))
        {
            if (tmp -> materia)
                delete (tmp -> materia);
        }
        delete(tmp);
    }
    for (int i = 0; i < 4; i++)
        if(_item[i])
            delete (_item[i]);
}

std::string const &Character::getName() const
{
    return _name;
}


void Character::equip(AMateria *m)
{
    if (m)
    {
        for (int i = 0; i < 4; i++)
        {
            if (!_item[i] && check_materia(m, _item))
            {
                _item[i] = m->clone();
                std::cout << "Materia " << m->getType() << " equiped at index " << i << std::endl;
                return ;
            }
            else if (!_item[i])
            {
                _item[i] = m;
                std::cout << "Materia " << m->getType() << " equiped at index " << i << std::endl;
                return ;
            }
        }
        
    }
    if (!m)
        std::cout << "Error : wrong value for AMateria\n";
    else
        std::cout << "Error Character : inventory if full\n";
    if (m && !check_materia(m, _item))
        delete(m);
}
int check_gargage(garbage *g, AMateria *a)
{
    while (g)
    {
        if (g -> materia == a)
            return 1;
        g = g -> next;
    }
    return 0;
}
void Character::unequip(int idx)
{
    if (idx < 0 || idx > 3)
        std::cout << "Error wrong index select between 0 and 3\n";
    else if (idx > -1 || (idx < 4 && _item[idx]))
    {
        if (!check_gargage(trash, _item[idx]))
            add_trash(&trash, _item[idx]);
        _item[idx] = NULL;
        std::cout << getName() << " at index " << idx << " has been unequiped\n";
        return ;
    }
    else if (!_item[idx])
        std::cout << "Error index dosnt exist\n";
    return ;
}
void Character::use(int idx, ICharacter& target)
{
    if (idx < 0 || idx > 3)
        std::cout << "Error wrong index select between 0 and 3\n";
    else if (_item[idx])
        _item[idx]->use(target);
}



