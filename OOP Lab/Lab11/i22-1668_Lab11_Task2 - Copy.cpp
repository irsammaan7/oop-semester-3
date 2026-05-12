#include <iostream>
#include "Instructor.h"
#include "Textbook.h"
#include "Course.h"

using namespace std;

int main()
{
    Instructor* I1;
    Textbook* T1;
    Course* C1;
    I1 = new Instructor[3];
    T1 = new Textbook[3];
    C1 = new Course[3]("Hello");

    return 0;
}