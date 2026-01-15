#ifndef   WRONGCAT_HPP
#define   WRONGCAT_HPP

#include "WrongAnimal.hpp"

class wrongCat : public wrongAnimal {
public:
    wrongCat();
    wrongCat(const wrongCat& other);
    wrongCat& operator=(const wrongCat& other);
    ~wrongCat();
    void makeSound() const;
};
#endif