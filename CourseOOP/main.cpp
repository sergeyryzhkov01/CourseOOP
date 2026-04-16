#include "StudentSystem.h"
#include <iostream>
#include <locale.h>
#include <Windows.h>

using namespace std;

int main() {
    setlocale(LC_CTYPE, "RUS");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    StudentSystem studentSystem;
    studentSystem.loadFromFile();

    int choice;
    do {
        cout << "\n===== МЕНЮ =====\n";
        cout << "1. Добавить студента\n";
        cout << "2. Добавить оценку\n";
        cout << "3. Показать студента\n";
        cout << "4. Показать всех студентов\n";
        cout << "5. Показать по группе\n";
        cout << "0. Выход\n";
        cout << "Выбор: ";

        cin >> choice;
        cin.ignore(10000, '\n');

        switch (choice) {
        case 1: studentSystem.addStudent(); break;
        case 2: studentSystem.addGrade(); break;
        case 3: studentSystem.showStudent(); break;
        case 4: studentSystem.showAll(); break;
        case 5: studentSystem.showByGroup(); break;
        case 0:
            studentSystem.saveToFile();
            cout << "Данные сохранены. Выход...\n";
            break;
        default:
            cout << "Неверный выбор!\n";
        }
    } while (choice != 0);

    return 0;
}