#include <iostream>
#include "Classroom.h"

Classroom::Classroom(int room, int cap)
    : roomNumber(room), capacity(cap) {
}

Classroom::~Classroom() {
    std::cout << "Classroom destroyed: " << roomNumber << std::endl;
}

void Classroom::showInfo() const {
    std::cout << "Room: " << roomNumber
        << ", Capacity: " << capacity << std::endl;
}