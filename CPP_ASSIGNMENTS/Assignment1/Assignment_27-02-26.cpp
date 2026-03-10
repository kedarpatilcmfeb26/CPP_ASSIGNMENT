//============================================================================
// Name        : Assignment_27-02-26.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================
/*1. name (string):to store
 2. rollNumber(int):to store the
 3. marks(float): to store
 4. grade(char):to store the
 Implement getter and setter member functions for each data member
 Create a member function calculateGrade() that calculates the grade based on the following
 grading scale:
 A: 90-100
 B: 80-89
 C: 70-79
 D: 60-69
 F: Below 60
 Implement a menu-driven program
 1. Accept Information
 2. Display information
 3. Calculate Grade
 4. Exit the program.
 *
 *
 *
 * */
#include <iostream>
using namespace std;
class Student {
	string name;
	int rollno;
	float marks;
	char grade;
public:
	void setName(string name) {
		this->name = name;
	}
	void setrollNo(int rollno) {
		this->rollno = rollno;
	}
	void setMarks(float marks) {
		this->marks = marks;
	}
	void setGrade(char grade) {
		this->grade = grade;
	}
	string getName() {
		return this->name;
	}
	int getRollno() {
		return this->rollno;
	}
	float getMarks() {
		return this->marks;
	}
	char getGrade() {
		return this->grade;
	}
	char calculateGrade(float marks) {

		if (marks >= 90 && marks <= 100) {
			return 'A';
		} else if (marks >= 80 && marks <= 89) {
			return 'B';
		} else if (marks >= 70 && marks <= 79) {
			return 'C';
		} else if (marks >= 60 && marks <= 69) {
			return 'D';
		} else if (marks <= 59) {
			return 'F';
		} else {
			return 'I';
		}
	}
	void acceptInfo() {
		cout << "Enter Your name : " << endl;
		cin >> name;
		cout << "Enter Your roll number : " << endl;
		cin >> rollno;
		cout << "Enter Your marks : " << endl;
		cin >> marks;
	}
	void display() {
		cout << "Your name is " << this->name << endl;
		cout << "Your roll number is " << this->rollno << endl;
		cout << "Your Marks is " << this->marks << endl;
		cout << "Your Grade is " << this->calculateGrade(this->marks)<< endl;
	}
};
int menu() {
	int choice;
	cout << "Enter the choice" << endl;
	cout
			<< " 1-Accept Information \n 2-Display information \n 3-Calculate Grade \n 4-Exit the program."
			<< endl;
	cin >> choice;
	return choice;
}

int main() {
	int choice;
	Student student;
	while ((choice = menu()) != 0) {
		switch (choice) {
		case 1: {
			student.acceptInfo();
			break;
		}
		case 2: {
			student.display();
			break;
		}
		case 3: {
			student.setGrade(student.calculateGrade(student.getMarks()));
			break;
		}
		case 4:
			cout<<"Exiting Program"<<endl;
			return 0;
			break;
		default:
			cout<<"Invalid Choice";
		}
	}
	return 0;
}
