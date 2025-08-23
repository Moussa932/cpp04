#ifndef CAT_CLASS_HPP
#define CAT_CLASS_HPP

#include "Animal.hpp"
#include "Brain.hpp"
class Cat : public Animal
{
    private :
        Brain *b;
    public :

        Cat();
        ~Cat();
        Cat(const Cat &copy);
        Cat &operator=(const Cat &asg);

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