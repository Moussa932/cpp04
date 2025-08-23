#ifndef CAT_CLASS_HPP
#define CAT_CLASS_HPP

#include "Animal.hpp"

class Cat : public Animal
{
    private :

    public :

        Cat();
        ~Cat();
        Cat(const Cat &copy);
        Cat &operator=(const Cat &asg);

        //ability
        void makeSound() const;
        std::string getType() const;
};
#endif