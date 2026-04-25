#include "animal.h"

#include "cat.h"

#include "bird.h"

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

	bird bird1("Pasa");				//define a bird object, which is inherited from animal class constructor
	bird1.eat();					//use methods of animal class
	bird1.sleep();

	bird1.fly();					//use unique method of bird class 

}