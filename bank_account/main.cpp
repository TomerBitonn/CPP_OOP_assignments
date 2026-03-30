#include <iostream>
#include "Queue.h"
using namespace std;

int main()
{
	bool t;
	Account a1("Tomer",1029885343.0);
	Account a2("nir");
	Account a3("nisim", 686949.6645);
	Account x, y;
	Queue q1;
	q1.addNode(a1);
	q1.addNode(a2);
	q1.addNode(a3);
	/*q1.printQueue();*/

	//x = q1.getNode();
	//cout << "Start of X:" << endl << endl;
	//x.print();
	//cout << "End of X" << endl << endl;

	//q1.printQueue();


	//y = q1.topNode();
	//cout << "Start of Y:" << endl << endl;
	//y.print();
	//cout << "End of Y" << endl << endl;

	//q1.printQueue();

	cout << endl << endl << "Now using friend function to print the Queue:" << endl << endl;
	cout << q1;
	cout << "Done using friend function" << endl;

	t = q1.isEmpty();
	cout << "Is the Queue empty? " << t << endl << endl;

	q1.getNode();
	q1.getNode();

	t = q1.isEmpty();
	cout << "Is the Queue empty? " << t << endl;

	return 0;
}