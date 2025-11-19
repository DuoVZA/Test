#pragma once
#include <iostream>
#include <string>
#include "Animal_.h"
using namespace std;

class Parrot : public Animal
{
	string to_speak;
	string color;
	string mainland;
public:
	Parrot() {}
	Parrot(string t, int a, int p, double m, double l, string ts, string c, string ml) :Animal(t, a, p, m, l)
	{
		to_speak = ts;
		color = c;
		mainland = ml;
	}
	void Input()
	{
		Animal::Input();
		cout << "Can " << type << " speak?(0 - no, 1 - yes) -> ";
		cin >> to_speak;
		cout << "Enter " << type << "'s color: ";
		cin >> color;
		cout << "Enter " << type << "'s mainland: ";
		cin >> mainland;
	}
	string canSpeak()
	{
		string yes = "yes";
		if (to_speak == yes)
		{
			return "yes";
		}
		else
		{
			return "no";
		}
	}
	void Print()
	{
		Animal::Print();
		cout << "Can speak? -> " << to_speak
			<< "Color: " << color
			<< "\nMainland: " << mainland << endl;
	}
};

