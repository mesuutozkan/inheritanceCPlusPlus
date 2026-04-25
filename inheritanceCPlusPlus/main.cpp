#include "animal.h"

int main()
{
	animal an1("Umtas");			//construct an animal to test upper class

	an1.eat();
	an1.sleep();

	an1.setName("Omtas");
	an1.getName();
	an1.eat();
	an1.sleep();

}