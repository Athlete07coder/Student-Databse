#include "Auth.h"
#include "config.h"

#include <mysql_driver.h>
#include <mysql_connection.h>
#include <cppconn/resultset.h>
#include <cppconn/statement.h>

string Auth::login(string username, string password) {
    sql::mysql::MySQL_Driver *driver;
    sql::Connection *con;

    driver = sql::mysql::get_mysql_driver_instance();
    con = driver->connect(DB_HOST, DB_USER, DB_PASS);
    con->setSchema(DB_NAME);

    sql::Statement *stmt = con->createStatement();

    string query = "SELECT role FROM users WHERE username='" + username +
                   "' AND password='" + password + "'";

    sql::ResultSet *res = stmt->executeQuery(query);

    if (res->next()) {
        return res->getString("role");
    }
    return "invalid";
}