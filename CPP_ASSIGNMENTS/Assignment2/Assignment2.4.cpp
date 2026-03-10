//============================================================================
// Name        : 4.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================
/*Q4.1 Write a program that:
  Uses new to allocate an array of 5 integers
  Takes user input
  Prints the values
  Deallocates memory using delete[]
 Q4.2 Repeat Q4.1 using malloc and free.*/
#include <iostream>
using namespace std;

int main() {
	int *arr = new int[5];
	for (int i = 0; i < 5; i++) {
		int element;
		cout << "Enter Array element " << endl;
		cin >> element;
		arr[i] = element;
	}
	for (int i = 0; i < 5; i++) {
		cout << arr[i] << endl;

	}
	return 0;
}
