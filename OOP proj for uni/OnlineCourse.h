#ifndef ONLINECOURSE_H
#define ONLINECOURSE_H

#include "Course.h"

class OnlineCourse : public Course {
private:
    std::string platform;

public:
    OnlineCourse(std::string title,
        int credits,
        std::string platform);

    ~OnlineCourse();
};

#endif