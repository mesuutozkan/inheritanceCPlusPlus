#pragma once

#include "animal.h"

class dog : public animal					//INHERIT animal class, define new class 
{

public:

	dog(string nm);							//define constructor for unique construction

	void bark();						//define unique method for dog class

};
