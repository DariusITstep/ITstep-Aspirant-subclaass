#pragma once

#include "Student.h"

class Aspirant : public Student
{
private:

    std::string topic;
    static const unsigned short L = 30;

public:

    Aspirant() : Aspirant("Unknown") {}

    explicit Aspirant(std::string t) : 

        Student(),
        topic((t.empty() || t.length() > L) ? "Unknown" : t) {}

    Aspirant(Student&& other, std::string t) : 

        Student(std::move(other)),
        topic((t.empty() || t.length() > L) ? "Unknown" : t) {}    

    const std::string& getTopic() const { return topic; }

    void setTopic(const std::string& t)
    {
        if (t.empty() || t.length() > L) return;
        topic = t;
    }

    void show() const
    {
        Student::show();
        std::cout << "Topic: " << topic << "\n";
    }
};