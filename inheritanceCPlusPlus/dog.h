#pragma once

#include "animal.h"

class dog : public animal					//INHERIT animal class, define new class 
{

public:

	dog(string nm);							//define constructor for unique construction

	~dog();									//define destructor

	void bark();							//define unique method for dog class

	static int getDogCount()				//define static method, access protected/private member with getter
	{										//define static method which includes static member, in here 
		return dogCount;
	};

protected:
	static int dogCount;					//define a space which stores dog object count

};
