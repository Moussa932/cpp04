#include "../inc/Ice.hpp"
#include "../inc/Cure.hpp"
#include "../inc/Character.hpp"
#include "../inc/MateriaSource.hpp"
#include "../inc/IMateriaSource.hpp"

int main()
{
    {
    std::cout << "TEST 1 -------------------------------------------------------------------\n";
    IMateriaSource* src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());
    ICharacter* me = new Character("me");
    AMateria* tmp;
    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);
    ICharacter* bob = new Character("bob");
    me->use(0, *bob);
    me->use(1, *bob);
    delete bob;
    delete me;
    delete src;
    }

    {
    std::cout << "TEST 2 -------------------------------------------------------------------\n";
    
    Character *a = new Character("a");
    MateriaSource src;
    src.learnMateria(new Ice());
    src.learnMateria(new Cure());
    AMateria *tmp = src.createMateria("ice");
    AMateria *tmpp = src.createMateria("cure");
    MateriaSource p(src);
    p = src;
    a->equip(tmp);
    Character b(*a);
    a->unequip(0);
    a->equip(tmpp);
    a->use(0, *a);
    *a = b;
    b.use(0, b);
    a->use(0, *a);
    delete(a);
    }

    {
    std::cout << "TEST 3 -------------------------------------------------------------------\n";
    ICharacter* me = new Character("me");
    AMateria* tmp;
    IMateriaSource* src = new MateriaSource();
    src->learnMateria(new Ice());
    tmp = src->createMateria("ice");
    me->equip(tmp);
    me->equip(tmp);
    me->equip(tmp);
    me->equip(tmp);
    me->equip(new Ice());
    me->unequip(0);
    me->unequip(1);
    me->unequip(2);
    me->unequip(3);
    me->equip(tmp);
    me->unequip(0);
    delete(src);
    delete(me);
    }
    return 0;
}

