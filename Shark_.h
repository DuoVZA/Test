#pragma once
#include <iostream>
#include <string>
#include "Animal_.h"
using namespace std;

class Shark : public Animal
{
	int bite_force;
public:
	Shark() {}
	Shark(string t, int a, int p, double m, double l, int bp) :Animal(t, a, p, m, l)
	{
		bite_force = bp;
	}
	void Input()
	{
		Animal::Input();
		cout << "Enter " << type << "'s bite force in power: ";
		cin >> bite_force;
	}
	void Print()
	{
		Animal::Print();
		cout << "Color: " << bite_force << " kg of power" << endl;
	}
};

