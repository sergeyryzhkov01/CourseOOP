#include "Grade.h"
#include <iostream>

using namespace std;

Grade::Grade(string subject, int value)
    : subject(subject), value(value) {
}

string Grade::getSubject() const { return subject; }
int Grade::getValue() const { return value; }

void Grade::show() const {
    cout << subject << ": " << value;
}

void Grade::save(ofstream& out) {
    out << subject << endl;
    out << value << endl;
}

void Grade::load(ifstream& in) {
    getline(in, subject);
    in >> value;
    in.ignore(10000, '\n');
}