#include <iostream>
#include "Lecturer.h"

Lecturer::Lecturer(std::string name, std::string department)
    : Person(name), department(department) {
}

Lecturer::~Lecturer() {
    std::cout << "Lecturer destroyed: " << name << std::endl;
}

void Lecturer::showInfo() const {
    std::cout << "Lecturer: " << name
        << ", Department: " << department << std::endl;
}