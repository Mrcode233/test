// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>



class human {

private:
	int number1 = 200;
	float decimal = 20.20;

public:
	int x;
	int y;
	void function1() {
		std::cout << "This is function 1" << std::endl;

	}

	//void flow1(int x) {


//	}

	//void flow1(int z, int y) {


//	}

};

//void human::function1() {
	//std::cout << "This is function 1" << std::endl;
//}




int main()
{


	human class1;

	
    int number=10;

    std::cout << "Enter the right value? " << std::endl;
    int value;
	std::cin >> value;
	if (value == 20 || value == 10)
	{
		std::cout << "The value is correct" << std::endl;
	}
	else
	{
		std::cout << "The value is incorrect" << std::endl;
	}


	

	return 0; 



}



// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
