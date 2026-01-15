#include "WrongCat.hpp"

wrongCat::wrongCat() {
    this->type = "WrongCat";
    std::cout << "WrongCat constructor called" << std::endl;
}

wrongCat::~wrongCat() {
    std::cout << "WrongCat destructor called" << std::endl;
}

void wrongCat::makeSound() const {
    std::cout << "Meow (wrongly)" << std::endl;
}

wrongCat::wrongCat(const wrongCat& other) : wrongAnimal(other) {
    std::cout << "WrongCat copy constructor called" << std::endl;
}

wrongCat& wrongCat::operator=(const wrongCat& other) {
    std::cout << "WrongCat copy assignment operator called" << std::endl;
    if (this != &other) {
        wrongAnimal::operator=(other);
    }
    return *this;
}
