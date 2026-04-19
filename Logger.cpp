#include "Database.h"
#include "config.h"
#include "Logger.h"
#include <fstream>

#include <mysql_driver.h>
#include <mysql_connection.h>
#include <cppconn/statement.h>
#include <cppconn/resultset.h>

using namespace std;

sql::mysql::MySQL_Driver *driver;
sql::Connection *con;

void connectDB() {
    driver = sql::mysql::get_mysql_driver_instance();
    con = driver->connect(DB_HOST, DB_USER, DB_PASS);
    con->setSchema(DB_NAME);
}

void Database::addStudent(Student s) {
    connectDB();
    sql::Statement *stmt = con->createStatement();

    string query = "INSERT INTO students VALUES (" +
                   to_string(s.getId()) + ", '" +
                   s.getName() + "', " +
                   to_string(s.getAge()) + ", '" +
                   s.getCourse() + "')";

    stmt->execute(query);
    cout << "Student added successfully\n";
}

void Database::viewStudents() {
    connectDB();
    sql::Statement *stmt = con->createStatement();
    sql::ResultSet *res = stmt->executeQuery("SELECT * FROM students");

    while (res->next()) {
        cout << res->getInt("id") << " "
             << res->getString("name") << " "
             << res->getInt("age") << " "
             << res->getString("course") << endl;
    }
}

void Database::deleteStudent(int id) {
    connectDB();
    sql::Statement *stmt = con->createStatement();

    string query = "DELETE FROM students WHERE id=" + to_string(id);
    stmt->execute(query);

    cout << "Deleted successfully\n";
}
void Logger::log(string msg) {
    ofstream file("log.txt", ios::app);
    file << msg << endl;
}