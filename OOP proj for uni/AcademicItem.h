#ifndef ACADEMICITEM_H
#define ACADEMICITEM_H

#include <string>

class AcademicItem {
protected:
    std::string title;

public:
    AcademicItem(std::string title = "Unknown");
    virtual ~AcademicItem();
};

#endif