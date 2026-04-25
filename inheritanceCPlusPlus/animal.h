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

private:

	string name;					//define private member

};