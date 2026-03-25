#include <iostream>
#include "AcademicItem.h"

AcademicItem::AcademicItem(std::string title) : title(title) {}

AcademicItem::~AcademicItem() {
    std::cout << "AcademicItem destroyed: " << title << std::endl;
}