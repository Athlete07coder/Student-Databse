#pragma once
#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;
    int age;
    string course;

public:
    Student(int id, string name, int age, string course);

    int getId();
    string getName();
    int getCourse();
    int getAge();

    void display();
};