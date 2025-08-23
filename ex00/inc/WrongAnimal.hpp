#ifndef WRONGANIMAL_CLASS_HPP
#define WRONGANIMAL_CLASS_HPP

#include "iostream"

class WrongAnimal
{
    protected :

        std::string _type;

    public :

        WrongAnimal();
        virtual ~WrongAnimal();
        WrongAnimal(std::string n);
        WrongAnimal(const WrongAnimal &copy);
        WrongAnimal &operator=(const WrongAnimal &asg);
        //ability
        virtual void makeSound() const;
        virtual std::string getType() const;;
};
#endif