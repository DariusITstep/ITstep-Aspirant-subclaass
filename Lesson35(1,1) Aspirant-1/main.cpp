#include "Student.h"
#include "Aspirant.h"

//EPIC VASYA`S EVOLUTION...

int main()
{
	Student s1;
	std::cout << "\Base student:\n";
	s1.show();

	Aspirant a1;
	std::cout << "\nBase aspirant:\n";
	a1.show();

	a1.setTopic("Subclass system");
	std::cout << "\nAsperant + topic:\n";
	a1.show();

	//a1.setPIB(); if need uncoments
	//a1.show();

	// Vasya poor student
	Student s2("Vasya", "Poor", "Student");
	std::cout << "\nVasya student:\n";
	s2.show();
	
	//OMG! Vasya stand ASPIRANT! :)
	Aspirant a2(std::move(s2), "Math");
	std::cout << "\nOMG! Vasya stand aspirant!\n";
	a2.show();
}