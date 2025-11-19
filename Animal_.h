#pragma once
#include <iostream>
#include <string>
using namespace std;

class Animal
{
protected:
	string type;
	int age;
	int population;
	double mass;
	double length;
public:
	Animal() {}
	Animal(string t, int a, int p, double m, double l) :type(t), age(a), population(p), mass(m), length(l) {}
	void Input()
	{
		cout << "Enter animal's type: ";
		cin >> type;
		cout << "\nEnter animal's age: ";
		cin >> age;
		cout << "\nEnter animal's population: ";
		cin >> population;
		cout << "\nEnter animal's weight: ";
		cin >> mass;
		cout << "\nEnter animal's length: ";
		cin >> length;
	}
	void Print()
	{
		cout << "\n---------------------------"
			<< "\nType: " << type
			<< "\nAge: " << age
			<< "\nPopulation: " << population
			<< "\nWeight: " << mass << " kg"
			<< "\nLength: " << length << " m" << endl;
	}
	void Eat()
	{
		cout << "Animal eats: ";
	}
	void Move()
	{
		cout << "Animal moves: ";
	}
};

