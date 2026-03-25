#include <iostream>
#include "Person.h"

Person::Person(std::string name) : name(name) {}

Person::~Person() {
    std::cout << "Person destroyed: " << name << std::endl;
}

void Person::showName() const {
    std::cout << "Name: " << name << std::endl;
}