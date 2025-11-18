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
	Animal(string t, int a, int p, double m, double l):type(t), age(a), population(p), mass(m), length(l){}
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

class Elephant: public Animal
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

int main()
{
	Elephant obj("Elephant", 23, 1230000, 5500.0, 5.6, 4.0, "Africa");
	obj.Print();
}