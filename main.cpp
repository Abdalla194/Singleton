#include <iostream>
#include <string>
using namespace std;

class DBConnection {
private:
    DBConnection() {
        cout << "Database Connected!\n";
    }

    static DBConnection* instance;

public:
    static DBConnection* getInstance() {
        if (instance == nullptr)
            instance = new DBConnection();

        return instance;
    }

    void query(string sql) {
        cout << sql << endl;
    }
};

DBConnection* DBConnection::instance = nullptr;

int main() {
    DBConnection* db1 = DBConnection::getInstance();
    DBConnection* db2 = DBConnection::getInstance();

    db1->query("SELECT * FROM Students");

    cout << (db1 == db2);
}