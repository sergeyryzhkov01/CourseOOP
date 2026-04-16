#pragma once
#include <string>
#include <iostream>

class Person {
protected:
    string name;
    int id;

public:
    Person(string name = "", int id = 0);

    virtual void showInfo() const;
    int getId() const;

    virtual ~Person() = default;
};
