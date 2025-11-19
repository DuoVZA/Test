#include <iostream>
#include <string>

#include "Elephant_.h"
#include "Shark_.h"
#include "Parrot_.h"
#include "Penguin_.h"

using namespace std;

int main()
{
	Animal* animal = nullptr;
	int choice = 0;

	

	do
	{
		cout << "\n1. Elephant's info" << endl;
		cout << "2. Penguin's info" << endl;
		cout << "3. Parrot's info" << endl;
		cout << "4. Shark's info" << endl;
		cout << "0. Exit" << endl;
		cout << "Make your choice: ";
		cin >> choice;

		switch (choice)
		{
		case 1:
			animal = new Elephant;
			animal->Input();
			break;
		case 2:
			animal = new Penguin;
			animal->Input();
			break;
		case 3:
			animal = new Parrot;
			animal->Input();
			break;
		case 4:
			animal = new Shark;
			animal->Input();
			break;
		case 0:
			cout << "Exiting..." << endl;
			break;
		default:
			break;
		}

		animal->Print();
	} while (choice != 0);

	delete animal;
}