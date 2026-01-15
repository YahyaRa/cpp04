#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"


int main() {
    std::cout << "=== Test 1: Basic Animal deletion ===" << std::endl;
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    delete j;
    delete i;
    
    std::cout << "\n=== Test 2: Array of Animals ===" << std::endl;
    const int size = 6;
    Animal* animals[size];
    
    // Fill half with Dogs
    std::cout << "Creating Dogs..." << std::endl;
    for (int idx = 0; idx < size / 2; idx++) {
        animals[idx] = new Dog();
    }
    
    // Fill other half with Cats
    std::cout << "\nCreating Cats..." << std::endl;
    for (int idx = size / 2; idx < size; idx++) {
        animals[idx] = new Cat();
    }
    
    // Delete all animals
    std::cout << "\nDeleting all animals..." << std::endl;
    for (int idx = 0; idx < size; idx++) {
        delete animals[idx];
    }
    
    std::cout << "\n=== Test 3: Deep Copy Test ===" << std::endl;
    Dog basic;
    {
        Dog tmp = basic;
    }
    
    std::cout << "\n=== Test 4: Deep Copy Verification ===" << std::endl;
    Dog* dog1 = new Dog();
    dog1->getBrain()->setIdea(0, "I want to chase cats");
    
    Dog* dog2 = new Dog(*dog1);
    dog2->getBrain()->setIdea(0, "I want to play fetch");
    
    std::cout << "Dog1 idea: " << dog1->getBrain()->getIdea(0) << std::endl;
    std::cout << "Dog2 idea: " << dog2->getBrain()->getIdea(0) << std::endl;
    
    if (dog1->getBrain() != dog2->getBrain()) {
        std::cout << "SUCCESS: Deep copy works (different Brain addresses)" << std::endl;
    }
    else {
        std::cout << "FAILURE: Shallow copy detected (same Brain addresses)" << std::endl;
    }
    
    delete dog1;
    delete dog2;
    
    return 0;
}
