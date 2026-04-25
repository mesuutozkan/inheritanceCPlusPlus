#include "animal.h"

#include "cat.h"

int main()
{
	animal an1("Umtas");			//construct an animal to test upper class

	an1.eat();
	an1.sleep();

	an1.setName("Omtas");
	an1.getName();
	an1.eat();
	an1.sleep();

	cat cat1("Tesla");				//define a cat, which is inherited from animal class constructor
	cat1.eat();						//use methods of animal class
	cat1.sleep();					

	cat1.catchMouse();				//use unique method of cat class 
}