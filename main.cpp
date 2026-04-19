#include <iostream>
#include "Database.h"
#include "Auth.h"
#include "Logger.h"

using namespace std;

int main() {
    Auth auth;
    Database db;

    string username, password;
    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    string role = auth.login(username, password);

    if (role == "invalid") {
        cout << "Invalid Login\n";
        return 0;
    }

    cout << "Login successful as: " << role << endl;

    int choice;

    do {
        cout << "\n1. Add Student\n2. View Students\n3. Delete Student\n4. Exit\n";
        cin >> choice;

        if (role != "admin" && choice != 2) {
            cout << "Access Denied!\n";
            continue;
        }

        switch (choice) {
        case 1: {
            int id, age;
            string name, course;

            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter Age: ";
            cin >> age;
            cout << "Enter Course: ";
            cin >> course;

            Student s(id, name, age, course);
            db.addStudent(s);
            Logger::log("Student Added");
            break;
        }

        case 2:
            db.viewStudents();
            break;

        case 3: {
            int id;
            cout << "Enter ID to delete: ";
            cin >> id;
            db.deleteStudent(id);
            Logger::log("Student Deleted");
            break;
        }
        }

    } while (choice != 4);

    return 0;
}