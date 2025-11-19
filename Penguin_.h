#pragma once
#include <iostream>
#include <string>
#include "Animal_.h"
using namespace std;

class Penguin : public Animal
{
	string color;
	string mainland;
public:
	Penguin() {}
	Penguin(string t, int a, int p, double m, double l, string c, string ml) :Animal(t, a, p, m, l)
	{
		color = c;
		mainland = ml;
	}
	void Input()
	{
		Animal::Input();
		cout << "Enter " << type << "'s color: ";
		cin >> color;
		cout << "Enter " << type << "'s mainland: ";
		cin >> mainland;
	}
	void Print()
	{
		Animal::Print();
		cout << "Color: " << color
			<< "\nMainland: " << mainland << endl;
	}
};

