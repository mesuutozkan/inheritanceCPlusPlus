#pragma once

#include "animal.h"

class bird : public animal						//INHERIT animal class, define new class
{

public:
	
	bird(string nm);							//define constructor for unique construction

	void fly();									//define unique method for bird class

};