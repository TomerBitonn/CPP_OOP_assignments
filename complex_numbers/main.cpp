#include <iostream>
#include "Complex.h"
using namespace std;

int main()
{
	Complex c1(1.0,-4.0), c2(15.0, 1.0), c3 = c1 + c2, c4(5, 9),c5;

	cout << "Checking C2: " << endl << endl;;
	c2 += c1;
	cout << c2;
	c2 *= c1;
	cout << c2;
	c2 /= c1;
	cout << c2;
	c2 -= c1;
	cout << c2;

	cout << endl << "Checking C3: " << endl << endl;;
	c3 = c1 + c2;
	cout << c3;
	c3 = c1 - c2;
	cout << c3;
	c3 = c1 * c2;
	cout << c3;
	c3 = c1 / c2;
	cout << c3;

	cout << endl << "Checking C2 and d: " << endl << endl;
	double d = 5.0;
	c2 = d * c1;
	cout << c2;
	c2 = c1 * d;
	cout << c2;
	c2 = d / c1;
	cout << c2;
	c2 = c1 / d;
	cout << c2;

	return 0;
}