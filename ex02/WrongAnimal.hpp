#ifndef   WRONGANIMAL_HPP
#define   WRONGANIMAL_HPP

#include <string>
#include <iostream>

class wrongAnimal {
protected:
    std::string type;
public:
    wrongAnimal();
    wrongAnimal(const wrongAnimal& other);
    wrongAnimal& operator=(const wrongAnimal& other);
    ~wrongAnimal();
    void makeSound() const;
    std::string getType() const;
};
#endif