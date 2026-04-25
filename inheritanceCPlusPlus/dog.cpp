#include "dog.h"

int dog::dogCount = 0;										//initialize class count in here (accessing member)

dog::dog(string nm) : animal(nm)							//defining dog constructor that uses animal constructor
{
	//if additional things needed for dog constructor, define here
	dog::dogCount++;										//increase count by 1 for constructed dog objects
}

dog::~dog()
{
	dog::dogCount--;
}

void dog::bark()											//define unique method for dog class
{
	cout << animal::name << " barks\n" << endl;				//use upper classes protected member, not only from public method (getter)
}
