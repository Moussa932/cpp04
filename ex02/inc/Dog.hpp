#ifndef DOG_CLASS_HPP
#define DOG_CLASS_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{
    private :
        Brain *b;
    public :

        Dog();
        ~Dog();
        Dog(const Dog &copy);
        Dog &operator=(const Dog &asg);
        //ability
        void makeSound() const;
        std::string getType() const;

        //get
        Brain *getBrainAdress() const;
        void getIdeas()const;
        //set
        void setIdeas(std::string idea, size_t index);
};
#endif