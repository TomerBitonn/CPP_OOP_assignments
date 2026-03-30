#include "Queue.h"

int main()
{
	Queue<int> q;
	int n;

	q.Enqueue(5);
	q.Enqueue(23);
	q.Enqueue(8);

	q.printQueue();

	n = q.Dequeue();

	cout << endl << n;

	n = q.frontElement();

	cout << endl << n << endl;

	q.printQueue();

	cout << endl << q.isEmpty();

	q.deleteQueue();

	return 0;
}