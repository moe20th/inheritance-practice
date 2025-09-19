#include <iostream>
#include <string>
using namespace std;

class Person
{
private:
	string name;
	int age;
	char gender;

public:

	Person() :name("Unknown"), age(0), gender('X') {}
	Person(string n, char g, int a) :name(n), gender(g), age(a) {}
	void print() { cout << "Name: " << name << "\t" << "Age: " << age << "\t" << "Gender: " << gender << endl; }
};


class Student : public Person
{
private:
	string department;
	string level;
	float gpa;

public:

	Student() : department("Undeclared"), level("Undeclared"), gpa(0) {}

	Student(string n, char g, int a, string d, string l, float gp) :Person(n, g, a), department(d), level(l), gpa(gp) {}

	void print() {
		Person::print();
		cout << "Department: " << department << "\t" << "Level: " << level << "\t" << "GPA: " << gpa << endl;
	}

};

class PostGradStudent : public Student
{
private:
	string researchInterest;

public:
	
	PostGradStudent() :researchInterest("Undeclared") {}

	//PostGradStudent(string n, char g, int a, string d, string l, float gp, string research) :Student(n, g, a, d, l, gp), researchInterest(research) {}
	
	void setResearchInterest(string research) { researchInterest = research;}
	
	string getResearchInterest() { return researchInterest; }


	void print() {
		Student::print();
		cout << "Research Interest: " << researchInterest << endl;
	}

};







int main(){
	//"moe", 'M', 19, "SE", "1", 3.7f, "Devops"
	PostGradStudent s1;
	s1.print();
}

