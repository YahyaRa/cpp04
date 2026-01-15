#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include "WrongAnimal.hpp"
#include <iostream>

int main() {
    Animal* myDog = new Dog();
    Animal* myCat = new Cat();
    WrongAnimal* myWrongCat = new WrongCat();

    std::cout << "The wrong animal is of type: " << myWrongCat->getType() << std::endl;
    std::cout << "The wrong animal says: ";
    myWrongCat->makeSound();

    std::cout << "The " << myDog->getType() << " says: ";
    myDog->makeSound();

    std::cout << "The " << myCat->getType() << " says: ";
    myCat->makeSound();

    delete myDog;
    delete myCat;
    delete myWrongCat;

    return 0;
}
