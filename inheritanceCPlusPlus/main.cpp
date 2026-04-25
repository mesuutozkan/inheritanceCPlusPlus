#include "animal.h"

#include "cat.h"

#include "bird.h"

#include "dog.h"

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

	dog dog1("Umtas");				//define a dog object, which is inherited from animal class constructor 
	dog1.eat();						//use methods of animal class
	dog1.sleep();

	dog1.bark();					//use unique method with a PROTECTED upper class member

	dog dog2("Omtas");				//define second dog object

	//cout << "dog count : " << dog::dogCount << "\n" << endl;	//check dog object count (use this for public member dogCount)
	cout << "dog count : " << dog::getDogCount() << "\n" << endl;	//check dog object count with getter method

	dog* dogPtr = new dog("L-Umtas");							//define new dynamic dog object 

	//cout << "dog count : " << dog::dogCount << "\n" << endl;	//check dog object count (use this for public member dogCount)
	cout << "dog count : " << dog::getDogCount() << "\n" << endl;	//check dog object count with getter method

	delete dogPtr;												//call destructor

	//cout << "dog count : " << dog::dogCount << "\n" << endl;	//check dog object count (use this for public member dogCount)
	cout << "dog count : " << dog::getDogCount() << "\n" << endl;	//check dog object count with getter method

}