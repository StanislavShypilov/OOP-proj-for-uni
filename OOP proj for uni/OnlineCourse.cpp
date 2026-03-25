#include <iostream>
#include "OnlineCourse.h"

OnlineCourse::OnlineCourse(std::string title, int credits, std::string platform) : Course(title, credits), platform(platform) {
}

OnlineCourse::~OnlineCourse() {
    std::cout << "OnlineCourse destroyed" << std::endl;
}