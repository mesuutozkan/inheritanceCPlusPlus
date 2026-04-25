#include "cat.h"

cat::cat(string nm) : animal(nm)							//defining cat constructor that uses animal constructor
{
															//if additional things needed for cat constructor, define here
}

void cat::catchMouse()											//define unique method for cat class
{
	cout << animal::getName() << " catches mouse\n" << endl;	//use upper classes' method: (getName())
}