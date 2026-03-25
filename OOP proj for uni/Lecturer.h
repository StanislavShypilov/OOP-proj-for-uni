#ifndef LECTURER_H
#define LECTURER_H

#include "Person.h"

//Lecturer is-a Person (та невже)
class Lecturer : public Person {
private:
    std::string department;

public:
    Lecturer(std::string name = "Unknown",
        std::string department = "No department");

    ~Lecturer();

    void showInfo() const;
};

#endif