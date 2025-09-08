#include "Human.h"
#include <iostream>
#include <cstring>
using namespace std;

Human::Human()
{
	name = nullptr;
	surname = nullptr;
	age = 0;
}

Human::Human(const char* n, const char* s, int a)
{
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);
	surname = new char[strlen(s) + 1];
	strcpy_s(surname, strlen(s) + 1, s);
	age = a;
}

Human::~Human()
{
	delete[] name;
	delete[] surname;
}

void Human::init()
{
	char buffer[100];
	cout << "Enter name: ";
	cin.getline(buffer, 100);
	name = new char[strlen(buffer) + 1];
	strcpy_s(name, strlen(buffer) + 1, buffer);

	cout << "Enter surname: ";
	cin.getline(buffer, 100);
	surname = new char[strlen(buffer) + 1];
	strcpy_s(surname, strlen(buffer) + 1, buffer);

	cout << "Enter age: ";
	cin >> age;
}

void Human::print() 
{
	cout << endl<<"Human info: " << endl;	
	cout << "Name: " << name << endl;
	cout << "Surname: " << surname << endl;
	cout << "Age: " << age << endl;
}

char* Human::getName()
{
	return name;
}

char* Human::getSurname()
{
	return surname;
}

int Human::getAge() 
{
	return age;
}

void Human::setName(const char* n)
{
	if(name != nullptr)
	{
		delete[] name;
	}
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);
}

void Human::setSurname(const char* s)
{
	if(surname != nullptr)
	{
		delete[] surname;
	}
	surname = new char[strlen(s) + 1];
	strcpy_s(surname, strlen(s) + 1, s);
}

void Human::setAge(int a)
{
	age = a;
}
