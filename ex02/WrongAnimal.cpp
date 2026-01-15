#include "WrongAnimal.hpp"

wrongAnimal::wrongAnimal() : type("WrongAnimal") {
    std::cout << "WrongAnimal constructor called" << std::endl;
}

wrongAnimal::~wrongAnimal() {
    std::cout << "WrongAnimal destructor called" << std::endl;
}

void wrongAnimal::makeSound() const {
    std::cout << "Some wrong animal sound" << std::endl;
}

std::string wrongAnimal::getType() const {
    return this->type;
}

wrongAnimal::wrongAnimal(const wrongAnimal& other) : type(other.type) {
    std::cout << "WrongAnimal copy constructor called" << std::endl;
}

wrongAnimal& wrongAnimal::operator=(const wrongAnimal& other) {
    std::cout << "WrongAnimal copy assignment operator called" << std::endl;
    if (this != &other) {
        this->type = other.type;
    }
    return *this;
}
