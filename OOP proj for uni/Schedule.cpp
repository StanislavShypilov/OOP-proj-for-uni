#include <iostream>
#include "Schedule.h"

Schedule::Schedule(Course c, Lecturer l, Classroom r)
    : course(c), lecturer(l), classroom(r) {
}

Schedule::~Schedule() {
    std::cout << "Schedule destroyed" << std::endl;
}

void Schedule::show() const {
    course.showInfo();
    lecturer.showInfo();
    classroom.showInfo();
}