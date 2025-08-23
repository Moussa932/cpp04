#ifndef CHARACTER_CLASS_HPP
#define CHARACTER_CLASS_HPP

#include "AMateria.hpp"
#include "ICharacter.hpp"
#include "cstring"

typedef struct garbage
{
    AMateria *materia;

    struct garbage *next;
    struct garbage *prev;
} g_b;

class Character : public ICharacter
{
    private:

        std::string _name;
        AMateria *_item[4];
        garbage *trash;

    public:
    
        Character();
        Character(const std::string name);
        Character(const Character &copy);
        Character &operator=(const Character &asg);
        ~Character();

        virtual std::string const & getName() const;

        virtual void equip(AMateria* m);
        virtual void unequip(int idx);
        virtual void use(int idx, ICharacter& target);
};



#endif