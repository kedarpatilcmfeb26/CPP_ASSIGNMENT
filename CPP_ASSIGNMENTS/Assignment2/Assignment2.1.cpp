//============================================================================
// Name        : 1.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================
/*Q1.1 Create a class Box with private members length, width, and height.
 Write:
  A parameterized constructor
  A function setDimensions(int, int, int) that uses this-> to distinguish between
 member variables and parameters
  A function volume() to compute the volume
 Demonstrate:
  Initialization using constructor
  Assignment using setDimensions()*/
#include <iostream>
using namespace std;
class Box {
	float length;
	float width;
	float height;
public:
	Box(float length = 0, float width = 0, float height = 0) {

	}
	void setDimension(float length, float width, float height) {
		this->length = length;
		this->width = width;
		this->height = height;
	}
	float volume() {
		return this->height * this->length * this->width;
	}

};
int menu() {
	int choice;
	cout << "Enter the choice" << endl;
	cout
			<< " 1-Assign Values \n 2-Calculate Volume \n 4-Exit \n"
			<< endl;
	cin >> choice;
	return choice;
}
int main() {
	int choice;
	Box b1;
	float length, width, height;
	while ((choice = menu()) != 0) {
		switch (choice) {
		case 1: {
			cout << "Enter Length" << endl;
			cin >> length;
			cout << "Enter Width" << endl;
			cin >> width;
			cout << "Enter Height" << endl;
			cin >> height;
			b1.setDimension(length, width, height);
			break;
		}
		case 2: {
			cout <<"The volume of Box is " << b1.volume()<<endl;
			break;
		}
		case 3: {
			return 0;
			break;
		}
		default:
			cout<<"Invalid choice "<<endl;
		}
	}
	return 0;
}





/*
 * Q1.2 — Answer this:
 Why must initialization happen before assignment?

---> intialization should happen before assignment so that data members doesnt hold garbage value which will result in undefined behaviour


 When is initialization preferred over assignment?
--->when we want to store default values i n data members

 * */
