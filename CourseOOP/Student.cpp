#include "Student.h"
#include <iostream>

using namespace std;

Student::Student(string name, int id, string group)
    : Person(name, id), group(group) {
}

void Student::addGrade(const Grade& grade) {
    grades.push_back(grade);
}

string Student::getGroup() const { return group; }

double Student::getAverage() const {
    if (grades.empty()) return 0;
    int sum = 0;
    for (const auto& g : grades) sum += g.getValue();
    return (double)sum / grades.size();
}

void Student::showInfo() const {
    Person::showInfo();
    cout << "Группа: " << group << endl;
    cout << "Оценки:\n";
    for (const auto& g : grades) {
        cout << "  "; g.show(); cout << endl;
    }
    cout << "Средний балл: " << getAverage() << endl;
}

void Student::save(ofstream& out) {
    out << id << endl << name << endl << group << endl;
    out << grades.size() << endl;
    for (auto& g : grades) g.save(out);
}

void Student::load(ifstream& in) {
    int count;
    in >> id; in.ignore(10000, '\n');
    getline(in, name);
    getline(in, group);
    in >> count; in.ignore(10000, '\n');
    grades.clear();
    for (int i = 0; i < count; i++) {
        Grade g; g.load(in); grades.push_back(g);
    }
}