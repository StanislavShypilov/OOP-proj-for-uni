#ifndef COURSE_H
#define COURSE_H

#include "AcademicItem.h"
#include <iostream>

class Course : public AcademicItem {
protected:
    int credits;

    static int courseCount; // static поле

public:
    Course(std::string title = "Unknown", int credits = 3);

    // Copy
    Course(const Course& other);

    // Move
    Course(Course&& other) noexcept;

    // operator=
    Course& operator=(const Course& other);

    virtual ~Course();

    // const метод
    void showInfo() const;

    // static метод
    static int getCourseCount();

    // оператори
    Course operator+(const Course& other) const;
    Course operator-() const;

    friend std::ostream& operator<<(std::ostream& os, const Course& c);
    friend std::istream& operator>>(std::istream& is, Course& c);
};

#endif