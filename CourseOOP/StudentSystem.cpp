#include "StudentSystem.h"
#include <iostream>
#include <fstream>

using namespace std;

int StudentSystem::inputInt() {
    int x;
    while (true) {
        cin >> x;
        if (cin.fail()) {
            cout << "Ошибка ввода! Введите число: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }
        else {
            cin.ignore(10000, '\n');
            return x;
        }
    }
}

void StudentSystem::addStudent() {
    int id;
    cout << "Введите ID: ";
    id = inputInt();

    if (findStudent(id)) {
        cout << "Студент с ID " << id << " уже существует!\n";
        return;
    }

    string name, group;
    cout << "Введите имя: ";
    getline(cin, name);
    cout << "Введите группу: ";
    getline(cin, group);

    students.emplace_back(name, id, group);
    cout << "Студент добавлен!\n";
}

Student* StudentSystem::findStudent(int id) {
    for (auto& s : students)
        if (s.getId() == id) return &s;
    return nullptr;
}

// остальные методы аналогично...

void StudentSystem::saveToFile() {
    ofstream out("students.txt");
    out << students.size() << endl;
    for (auto& s : students) s.save(out);
}

void StudentSystem::loadFromFile() {
    ifstream in("students.txt");
    if (!in) return;

    int count;
    in >> count; in.ignore(10000, '\n');
    students.clear();
    for (int i = 0; i < count; i++) {
        Student s;
        s.load(in);
        students.push_back(s);
    }
}