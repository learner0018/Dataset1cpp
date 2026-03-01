#ifndef DATABASE_HPP
#define DATABASE_HPP

#include <map>
#include <string>
using namespace std;

class Database {
private:
    map<string, string> data;
    const string FILENAME = "data.txt";

    void loadFromFile();
    void saveToFile();
    void addData();
    void findData();

public:
    void run();
};

#endif