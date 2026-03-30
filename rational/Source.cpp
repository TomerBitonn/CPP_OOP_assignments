#include "Rational.h"
using namespace std;

int main()
{
	Rational r1, r4(1, 4),r5;
	Rational r2(3, 6), r3(7, 8);
	Rational result1, result2;
	Rational result3, result4;

	cin >> r5;
	cout << r5;

	result1 = r2 + r4; // changing only result. r2 & r4 are const.
	result2 = 6 - r4;
	result3 = r2 / 3;
	result4 = 5 * r3;

	cout << 3 / r2 << endl << r3 * 8 << endl;

	cout << result1 << result2 << result3 << result4;

	return 0;
}