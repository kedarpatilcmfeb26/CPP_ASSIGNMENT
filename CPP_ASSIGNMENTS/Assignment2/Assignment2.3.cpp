//============================================================================
// Name        : 3.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================
/*Q3.1 Write a program to store an integer value in a variable, then:
 Create a pointer pointing to the variable
 Create a reference to the same variable
 Modify the value using pointer and reference
Print the variable after each change.
Q3.2 — Explain:
 Two differences between pointer and reference
 Why references cannot be reseated but pointers can
 Why references cannot be NULL*/
#include <iostream>
using namespace std;

int main() {
	int num = 10;
	int* numPtr = &num;
	cout <<"The variable after assigning value "<< num <<endl;
	cout <<"The value numPtr is  "<< *numPtr <<endl;
	int &numRef = num;
	cout <<"The variable after assigning the reference "<< num <<endl;
	cout <<"The value of reference is  "<< numRef <<endl;
	*numPtr = 20;
	cout <<"After changing value with numPtr "<< *numPtr <<endl;
	&numRef = 30;
	cout <<"After changing value with numRef "<< numRef <<endl;
	return 0;
}
/*Q3.2 — Explain:
 Two differences between pointer and reference
----->pointer is variable pointing at another variables memory address while reference is alias to another variable
----->Pointer variable itself  hold memory while reference dont;
 Why references cannot be reseated but pointers can

 Why references cannot be NULL


*/
