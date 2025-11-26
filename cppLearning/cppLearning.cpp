// cppLearning.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "square.h"
#include <iostream>

int Add(int x, int y);
int getInteger();


//int main()
//{
//	std::cout << "a square has " << getSquareSides() << " sides\n";
//	std::cout << "a square of length 5 has perimeter length " << getSquarePerimeter(5) << '\n';
//
//    std::cout << "Hello World!\n";
//
//
//    int a = Add(3, 4);
//    
//	std::cout << a;
//
//	int x{ getInteger() };
//	int y{ getInteger() };
//
//	std::cout << "You entered: " << x << " and " << y << "\n";
//	
//	return 0;
//}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

int getUserInput()
{
	std::cout << "Enter an interger: ";
	int input{};
	std::cin >> input;

	return input;
}