#pragma once

#include "animal.h"

class cat : public animal					//INHERIT animal class, define new class 
{

public:

	cat(string nm);							//define constructor for unique construction

	void catchMouse();						//define unique method for cat class

};