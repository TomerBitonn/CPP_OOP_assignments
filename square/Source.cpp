#include <iostream>
#include "Square.h"
using namespace std;

int main()
{
	Square s1;
	Square s2 = s1; // using copy constructor
	s1.setX(2.3); // s1 = this pointer
	double x;
	x = s1.getX(); // x = 2.3
	Square s3(s1); // copy constructor
	Square s4(5.6, 4.7,8.9); // constructor
	s1.print();
	s2.print();
	s3.print();
	s4.print();
	cout << s1.IsPointInSquare(4, 2);

	return 0;
}