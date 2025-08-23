#ifndef ANIMAL_CLASS_HPP
#define ANIMAL_CLASS_HPP

#include "iostream"

class Animal
{
    protected :

        std::string _type;

    public :

        Animal();
        virtual ~Animal() = 0;
        Animal(std::string name);
        Animal(const Animal &copy);
        Animal &operator=(const Animal &asg);
        //ability
        virtual void makeSound() const;
        virtual std::string getType() const;;
};
#endif