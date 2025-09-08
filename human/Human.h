#pragma once
class Human
{
	char* name;
	char* surname;
	int age;
public:
	Human();
	Human(const char* n, const char* s, int a);
	~Human();
	void init();
	void print() const;
	
	char* getName();
	char* getSurname();
	int getAge() const;

	void setName(const char* n);
	void setSurname(const char* s);
	void setAge(int a);
};

