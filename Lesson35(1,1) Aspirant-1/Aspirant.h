#pragma once

#include "Student.h"

class Aspirant : public Student
{
protected:

    char topic[100];

public:

    Aspirant()
    {
        strcpy_s(topic, "NoTopic");
    }

    Aspirant(const char* n, int a, float g, const char* t) : Student(n, a, g)
    {
        strcpy_s(topic, t);
    }

    void show() const override
    {
        Student::show();

        cout << "Topic: " << topic << endl;
    }

    void save(ofstream& out) override
    {
        Student::save(out);

        out.write(topic, sizeof(topic));
    }

    void load(ifstream& in) override
    {
        Student::load(in);

        in.read(topic, sizeof(topic));
    }
};