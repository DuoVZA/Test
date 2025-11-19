#pragma once
#include <iostream>
#include <string>
#include "Animal_.h"
using namespace std;

class Elephant:public Animal
{
	double trunk_length;
	string mainland;
public:
	Elephant() {}
	Elephant(string t, int a, int p, double m, double l, double tl, string ml) :Animal(t, a, p, m, l)
	{
		trunk_length = tl;
		mainland = ml;
	}
	void Input()
	{
		Animal::Input();
		cout << "Enter " << type << "'s trunk length: ";
		cin >> trunk_length;
		cout << "Enter " << type << "'s mainland: ";
		cin >> mainland;
	}
	void Print()
	{
		Animal::Print();
		cout << "Trunk length: " << trunk_length
			<< "\nMainland: " << mainland << endl;
	}
};

