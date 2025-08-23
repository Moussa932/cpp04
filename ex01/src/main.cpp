#include "../inc/Animal.hpp"
#include "../inc/Dog.hpp"
#include "../inc/Cat.hpp"


int main()
{

    {
        std::cout << "TEST1------------------------------------------------------------------------\n";
        const Animal* j = new Dog();
        const Animal* i = new Cat();
        delete j;//should not create a leak
        delete i;
    }

    {
        std::cout << "TEST2------------------------------------------------------------------------\n";
        const Animal *tab[4];

        tab[0] = new Dog();
        tab[1] = new Dog();
        tab[2] = new Cat(),
        tab[3] = new Cat();

        for (int i = 0; i < 4; i++)
            tab[i]->makeSound();
        for (int i = 0; i < 4; i++)
            delete tab[i];
    }
    {
        std::cout << "TEST3------------------------------------------------------------------------\n";
        Dog *a = new Dog();
        Dog b;
        for (int i = 0; i < 5; i++)
            a->setIdeas("42 is a great school", i);
        Dog c(*a);
        a->getIdeas();
        c.getIdeas();
        std::cout << "Brain Adress of Dog a: " << a->getBrainAdress() << std::endl;
        std::cout << "Brain Adress of Dog c: " << c.getBrainAdress() << std::endl;
        delete(a);
        c = b;
        std::cout << "Brain Adress of Dog b: " << b.getBrainAdress() << std::endl;
        std::cout << "Brain Adress of Dog c: " << c.getBrainAdress() << std::endl;
    }

    //test les deep copy et les brain
}