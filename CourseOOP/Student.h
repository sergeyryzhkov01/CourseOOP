#pragma once
#include "Person.h"
#include "Grade.h"
#include <vector>
#include <string>

class Student : public Person {
private:
    string group;
    vector<Grade> grades;

public:
    Student(string name = "", int id = 0, string group = "");

    void addGrade(const Grade& grade);
    string getGroup() const;
    double getAverage() const;

    void showInfo() const override;

    void save(ofstream& out);
    void load(ifstream& in);
};
