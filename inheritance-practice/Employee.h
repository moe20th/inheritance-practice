#pragma once
#include "Person.h"
#include<iostream>
using namespace std;
class Employee : public Person
{
public:
	int salary;
	Employee(string n, char g, int a, int s) : Person(n,g,a), salary(s)
	{
	}



};








