#include <iostream>
#include "Schedule.h"
#include "OnlineCourse.h"

int main() {

    Course c1("Programming", 5);

    // Copy
    Course c2 = c1;

    // Move
    Course c3 = std::move(c1);

    // const об'єкт
    const Course c4("Math", 3);
    c4.showInfo();

    // static
    std::cout << "Courses count: "
        << Course::getCourseCount() << std::endl;

    // оператор +
    Course combined = c2 + c3;
    std::cout << combined << std::endl;

    // оператор -
    Course neg = -c2;
    std::cout << neg << std::endl;

    // >>
    Course inputCourse;
    std::cout << "Enter course (name credits): ";
    std::cin >> inputCourse;

    std::cout << inputCourse << std::endl;

    // композиція + ієрархія
    Lecturer l("Ivan Petrenko", "CS");
    Classroom r(205, 50);

    Schedule s(c2, l, r);
    s.show();

    OnlineCourse oc("Web", 4, "Udemy");

    return 0;
}