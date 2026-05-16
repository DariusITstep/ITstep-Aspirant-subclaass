#pragma once

#include <string>
#include <iostream>

class Student
{
protected:

    std::string firstname;
    std::string secondname;
    std::string thirdname;

    std::string city;
    std::string country;

    std::string colleg;
    std::string major;

    static const unsigned short MAX = 20;

public:

    Student() : Student("Empty", "Empty", "Empty") {}

    Student(std::string f, std::string s, std::string t) : 

        firstname((f.empty() || f.length() > MAX) ? "Empty" : f),
        secondname((s.empty() || s.length() > MAX) ? "Empty" : s),
        thirdname((t.empty() || t.length() > MAX) ? "Empty" : t),
        city("Empty"),
        country("Empty"),
        colleg("Empty"),
        major("Empty") {}

    Student(Student&& other) noexcept : 

        firstname(std::move(other.firstname)),
        secondname(std::move(other.secondname)),
        thirdname(std::move(other.thirdname)),
        city(std::move(other.city)),
        country(std::move(other.country)),
        colleg(std::move(other.colleg)),
        major(std::move(other.major)) {}

    const std::string& getFirstName() const { return firstname; }
    const std::string& getSecondName() const { return secondname; }
    const std::string& getThirdName() const { return thirdname; }
    const std::string& getCity() const { return city; }
    const std::string& getCountry() const { return country; }
    const std::string& getColleg() const { return colleg; }
    const std::string& getMajor() const { return major; }

    void setFirstName(const std::string& f)
    {
        if (f.empty() || f.length() > MAX) return;
        firstname = f;
    }

    void setSecondName(const std::string& s)
    {
        if (s.empty() || s.length() > MAX) return;
        secondname = s;
    }

    void setThirdName(const std::string& t)
    {
        if (t.empty() || t.length() > MAX) return;
        thirdname = t;
    }

    void setCity(const std::string& c)
    {
        if (c.empty() || c.length() > MAX) return;
        city = c;
    }

    void setCountry(const std::string& c)
    {
        if (c.empty() || c.length() > MAX) return;
        country = c;
    }

    void setColleg(const std::string& c)
    {
        if (c.empty() || c.length() > MAX) return;
        colleg = c;
    }

    void setMajor(const std::string& m)
    {
        if (m.empty() || m.length() > MAX) return;
        major = m;
    }

    static bool validSTR(const std::string& b)
    {
        return (!b.empty() && b.length() <= MAX);
    }

    void setPIB()
    {
        std::string buffer;

        std::cout << "\nEnter firstname: ";
        std::cin >> buffer;
        if (validSTR(buffer)) firstname = buffer;

        std::cout << "Enter secondname: ";
        std::cin >> buffer;
        if (validSTR(buffer)) secondname = buffer;

        std::cout << "Enter thirdname: ";
        std::cin >> buffer;
        if (validSTR(buffer)) thirdname = buffer;
    }

    void show() const
    {
        std::cout << "Full name: "
                  << firstname << " "
                  << secondname << " "
                  << thirdname << "\n";

        std::cout << "Location: City: " << city << " Country: " << country << "\n";

        std::cout << "Education: Colleg: " << colleg << " Major: " << major << "\n";
    }
};