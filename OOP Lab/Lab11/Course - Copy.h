#ifndef _COURSE_H_
#define _COURSE_H_
#include "Instructor.h"
#include "Textbook.h"

class Course
{
    Instructor inst;
    Textbook text;

    public:
        Course(string){};
};

#endif /*_COURSE_H_*/