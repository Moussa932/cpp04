#ifndef WRONGCAT_CLASS_HPP
#define WRONGCAT_CLASS_HPP

#include "iostream"
#include "WrongAnimal.hpp"

class WrongCat : public WrongAnimal
{
    private :
        
    public :

        WrongCat();
        ~WrongCat();
        WrongCat(const WrongCat &copy);
        WrongCat &operator=(const WrongCat &asg);
        //ability
        void makeSound() const;
        std::string getType() const;;
};
#endif