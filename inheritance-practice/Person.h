#pragma once
#include<string>
using namespace std;

class Person
{
private:
protected:
	Person();
	Person(string n, char g, int a);
public:
	char gender;
	string name;
	int age;




	//constructors
	//setters
	void setName(string n);
	void setGender(char g);
	void setInt(int a);
	//getters
	string getName();
	char getGender();
	int getInt();
	void print();
};






