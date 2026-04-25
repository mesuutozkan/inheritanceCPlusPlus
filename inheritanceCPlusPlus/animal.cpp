#include "animal.h"

animal::animal(string nm)		
{
	animal::name = nm;
}

void animal::eat()
{
	cout << animal::name << " eats\n" << endl;
}

void animal::sleep()
{
	cout << animal::name << " sleeps\n" << endl;
}

void animal::setName(string nm)						//ensure encapsulation
{
	animal::name = nm;
}

string animal::getName()
{
	return animal::name;
}
