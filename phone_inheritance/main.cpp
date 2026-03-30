#include "CellCam.h"

#define N 3

int main()
{
	Phone* phones_arr[N]; CellCam* check_photos; CellNoCam* check_contacts;

	Phone p1;
	p1.acceptCall("050-8877665");
	p1.dialNumber("+972-7070589");
	cout << endl;

	CellNoCam p2;
	p2.acceptCall("054-6879594");
	p2.dialNumber("055-9876543");
	p2.saveContact("Tomer", "050-7766554");
	cout << endl;

	CellCam p3;
	p3.acceptCall("052-9568443");
	p3.dialNumber("+972-56745322");
	p3.saveContact("Yosi", "055-9897989");
	p3.takePhotos();
	cout << endl;

	phones_arr[0] = &p1; phones_arr[1] = &p2; phones_arr[2] = &p3;

	for (int i = 0; i < N; i++)
	{
		cout << endl << "Details of '" << phones_arr[i]->getModel() << "':" << endl;

		phones_arr[i]->showIncoming();
		phones_arr[i]->showOutgoing();

		check_contacts = dynamic_cast<CellNoCam*>(phones_arr[i]);
		if (check_contacts != nullptr)
		{
			if (check_contacts->getContactsCount() != 0)
				check_contacts->showContacts();
		}

		check_photos = dynamic_cast<CellCam*>(phones_arr[i]);
		if (check_photos != nullptr)
		{
			if (check_photos->getPhotos() != 0)
				check_photos->showPhotos();
		}

		cout << endl << "End of '" << phones_arr[i]->getModel() << "'." << endl;
	}

	return 0;
}