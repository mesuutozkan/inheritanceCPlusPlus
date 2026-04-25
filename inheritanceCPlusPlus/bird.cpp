#include "bird.h"

bird::bird(string nm) : animal(nm)			//defining bird constructor that uses animal constructor
{
											//if additional things needed for bird constructor, define here
}

void bird::fly()											//define unique method for bird class
{
	cout << animal::getName() << " flies\n" << endl;	//use upper classes' method: (getName())
}