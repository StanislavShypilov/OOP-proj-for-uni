#include "Course.h"

int Course::courseCount = 0;

// Конструктор
Course::Course(std::string title, int credits)
    : AcademicItem(title), credits(credits) {
    courseCount++;
}

// Copy constructor
Course::Course(const Course& other)
    : AcademicItem(other.title), credits(other.credits) {
    courseCount++;
}

// Move constructor
Course::Course(Course&& other) noexcept
    : AcademicItem(other.title), credits(other.credits) {
    other.credits = 0;
    courseCount++;
}

Course& Course::operator=(const Course& other) {
    if (this != &other) {
        this->title = other.title;     // <-- this
        this->credits = other.credits; // <-- this
    }
    return *this;
}

// Деструктор
Course::~Course() {
    courseCount--;
    std::cout << "Course destroyed: " << title << std::endl;
}

// const метод
void Course::showInfo() const {
    std::cout << "Course: " << title
        << ", Credits: " << credits << std::endl;
}

// static метод
int Course::getCourseCount() {
    return courseCount;
}

// БІНАРНИЙ оператор +
Course Course::operator+(const Course& other) const {
    return Course(
        this->title + " & " + other.title,
        this->credits + other.credits
    );
}

// УНАРНИЙ оператор -
Course Course::operator-() const {
    return Course(this->title, -this->credits);
}

// << (вивід)
std::ostream& operator<<(std::ostream& os, const Course& c) {
    os << c.title << " (" << c.credits << " credits)";
    return os;
}

// >> (ввід)
std::istream& operator>>(std::istream& is, Course& c) {
    is >> c.title >> c.credits;
    return is;
}