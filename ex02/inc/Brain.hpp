#ifndef BRAIN_CLASS_HPP
#define BRAIN_CLASS_HPP

#include "iostream"

class Brain
{
    private :

        std::string _ideas[100];
    
    public :

        Brain();
        ~Brain();
        Brain(const Brain &copy);
        Brain &operator=(const Brain &asg);

        //get
        std::string getIdea(size_t index) const;
        const std::string *getIdeaAdress(size_t index) const;
        //set
        void setIdea(size_t index, std::string idea);
};
#endif