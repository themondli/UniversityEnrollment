#ifndef COURSES_H_INCLUDED
#define COURSES_H_INCLUDED
#include <cstring>

struct Student
{
    string name;
    vector<Course*> course;
};
void printStudent(Student* student)
{
    cout<<"Enter each student's name: ";
    cin>>student.name;
    cout<<"Enter the courses they are taking: ";
    cin>>student.course;
}



#endif // COURSES_H_INCLUDED
