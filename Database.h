#pragma once
#include <vector>
#include "Student.h"

class Database {
public:
    void addStudent(Student s);
    void viewStudents();
    void deleteStudent(int id);
};