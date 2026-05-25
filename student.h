#ifndef STUDENT_H
#define STUDENT_H

struct Student
{
    int id;
    char name[50];
    int age;
};

void add_student();
void search_student();
void display_student();

#endif
