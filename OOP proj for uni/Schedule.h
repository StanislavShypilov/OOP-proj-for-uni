#ifndef SCHEDULE_H
#define SCHEDULE_H

#include "Course.h"
#include "Lecturer.h"
#include "Classroom.h"

//Schedule has-a... i'm too lazy to write out what it has. Yes, I know that what I ended up writing is much more longer, but have you conciderd kys
class Schedule {
private:
    Course course;
    Lecturer lecturer;
    Classroom classroom;

public:
    Schedule(Course c, Lecturer l, Classroom r);
    ~Schedule();

    void show() const;
};

#endif