#include <iostream>
using namespace std;
#include "Human.h"

int main()
{
	Human human1("Arina","Arizona", 30);
	human1.print();

	Human human2;
	human2.init();
	human2.print();
	human2.setAge(25);
	cout << "After changes:" << endl;
	human2.print();
	return 0;
}