//============================================================================
// Name        : 5.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================
/*Q5.1 Create a class Student with:
 rollNo
 name
 marks
Write the following:
1. Default constructor
2. Parameterized constructor
3. Constructor that uses this-> pointer
4. A function to print student details
Create:
 One object using default constructor
 Two objects using parameterized constructor
Q5.2 — Answer:
 When does compiler generate a default constructor?
 When does it NOT generate one?
 Can constructors be overloaded?*/
#include <iostream>
using namespace std;
class Student{
	int rollNo;
	string name;
	float marks;
public:
	Student(){

	}
	Student(int rollNO , string name, float marks ){
		this->rollNo = rollNO;
		this->name = name;
		this->marks=marks;
	}
	void printDetails(){
		cout<<"roll no: "<<this->rollNo<<endl;
		cout<<"name: "<<this->name<<endl;
		cout<<"marks: "<<this->marks<<endl;
	}
};
int main() {
	Student s1;
	Student s2(1,"Kedar",70.0);
	Student s3(2,"Rahul",80.0);
	s1.printDetails();
	s2.printDetails();
	s3.printDetails();
	return 0;
}
