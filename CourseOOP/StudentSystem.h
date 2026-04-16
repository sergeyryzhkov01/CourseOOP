#pragma once
#include "Student.h"
#include <vector>

class StudentSystem {
private:
    vector<Student> students;

    int inputInt();

public:
    void addStudent();
    Student* findStudent(int id);

    void addGrade();
    void showStudent();
    void showAll();
    void showByGroup();

    void saveToFile();
    void loadFromFile();
};
