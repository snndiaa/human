#include "Human.h"
#include <iostream>
#include <cstring>
using namespace std;

Human::Human()
{
	cout << "Default constructor called!" << endl;
}

Human::Human(const char* n, const char* s, int a)
{
}

Human::~Human()
{
}

void Human::init()
{
}

void Human::print() const
{
}

char* Human::getName()
{
	return nullptr;
}

char* Human::getSurname()
{
	return nullptr;
}

int Human::getAge() const
{
	return 0;
}

void Human::setName(const char* n)
{
}

void Human::setSurname(const char* s)
{
}

void Human::setAge(int a)
{
}
