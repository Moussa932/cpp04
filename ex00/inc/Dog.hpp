#ifndef DOG_CLASS_HPP
#define DOG_CLASS_HPP

#include "Animal.hpp"

class Dog : public Animal
{
    private :

    public :

        Dog();
        ~Dog();
        Dog(const Dog &copy);
        Dog &operator=(const Dog &asg);
        //ability
        void makeSound() const;
        std::string getType() const;
};
#endif