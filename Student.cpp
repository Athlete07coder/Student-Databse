#include "Student.h"
#include <iostream>
using namespace std;

Student::Student(int id, string name, int age, string course) {
    this->id = id;
    this->name = name;
    this->age = age;
    this->course = course;
}

int Student::getId() { return id; }
string Student::getName() { return name; }
int Student::getAge() { return age; }
string Student::getCourse() { return course; }

void Student::display() {
    cout << "ID: " << id << " Name: " << name
         << " Age: " << age << " Course: " << course << endl;
}