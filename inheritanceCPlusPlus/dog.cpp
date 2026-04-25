#include "dog.h"

dog::dog(string nm) : animal(nm)							//defining dog constructor that uses animal constructor
{
	//if additional things needed for dog constructor, define here
}

void dog::bark()											//define unique method for dog class
{
	cout << animal::name << " barks\n" << endl;				//use upper classes protected member, not only from public method
}