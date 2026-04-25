#pragma once

#include <iostream>

using namespace std;

class animal						//define upper class 
{

public:

	animal(string nm);				//define constructor
		
	void eat();						//define upper class methods
	void sleep();

	void setName(string nm);		//define setter
	string getName();				//define getter

	/*
	use protected keyword to access members from sub classes, this ensures that related members only accesible for that class
	and subclasses; not for main.cpp or somewhere else.
	*/

protected:

	string name;					//define private member

};