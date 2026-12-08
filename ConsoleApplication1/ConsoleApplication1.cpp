// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>


// Här lär vi att använda klasser i C++


class car_model {


public:

	int price;
	double engine_capacity;
	std::string name = "Volvo";



};


class book {

public:

	std::string title;
	std::string author;
	int year;




};


class functions {

public:

	int value;

	void MyFunction() {
		std::cout << "Hello World" << std::endl;

	}

	void MyFunction2();

	
};


void functions::MyFunction2() {

	std::cout << "Hello guest!" << std::endl;
}


class Truck {


public: 

	int speed = 0;


	void accelerate(int summit) {

		speed +=summit;
	}
};






int main()
{




	car_model car1;


	// accesing the attributes of the class

	car1.price = 200000;
	car1.engine_capacity = 2.0;
	car1.name = "Volvo"; 

	// print attributes of the class 


	std::cout << "car1 price: " << car1.price << std::endl;
	std::cout<< "car1 engine capacity: " << car1.engine_capacity << std::endl;
	std::cout<< "car1 name: " << car1.name << std::endl;


	// another class object for book

	book book1;

	book1.title = "The great gatsby";

	
   
	// print attributes of the class book

	functions function_class;

	function_class.MyFunction(); // calling the function from the class
	function_class.MyFunction2(); // calling the function from the class


	// another class object for Truck

	Truck truck1;

	truck1.accelerate(50);
	truck1.accelerate(20);
	std::cout << truck1.speed << std::endl;



	return 0; 



}




