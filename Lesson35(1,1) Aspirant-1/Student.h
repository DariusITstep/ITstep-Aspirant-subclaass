#pragma once

#include <iostream>
#include <fstream>

using namespace std;

class Student
{
protected:

    char name[50];
    int age;
    float grade;

public:

    Student()
    {
        strcpy_s(name, "NoName");
        age = 0;
        grade = 0;
    }

    Student(const char* n, int a, float g)
    {
        strcpy_s(name, n);
        age = a;
        grade = g;
    }

    virtual ~Student() {}

    virtual void show() const
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Grade: " << grade << endl;
    }

    virtual void save(ofstream& out)
    {
        out.write(name, sizeof(name));
        out.write((char*)&age, sizeof(age));
        out.write((char*)&grade, sizeof(grade));
    }

    virtual void load(ifstream& in)
    {
        in.read(name, sizeof(name));
        in.read((char*)&age, sizeof(age));
        in.read((char*)&grade, sizeof(grade));
    }
};