#include "Person.h"
#include<iostream>
using namespace std;


//constructors
Person::Person():name("unknown"), gender('x'),age(0){}
Person::Person(string n, char g, int a) :name(n), gender(g), age(a) {}

//setters
void Person::setName(string n) { name = n; }
void Person::setGender(char g) { gender = g; }
void Person::setInt(int a) { age = a; }

//getters
string Person::getName() { return name; }
char Person::getGender() { return gender; }
int Person::getInt() { return age; }

void Person::print()
{
	cout << "Name: " << name << "\t" << "Gender: " << gender << "\t" << "Age: " << age << endl;
}



