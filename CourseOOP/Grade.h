#pragma once
#include <string>
#include <fstream>

class Grade {
private:
    string subject;
    int value;

public:
    Grade(string subject = "", int value = 0);

    string getSubject() const;
    int getValue() const;
    void show() const;

    void save(ofstream& out);
    void load(ifstream& in);
};
