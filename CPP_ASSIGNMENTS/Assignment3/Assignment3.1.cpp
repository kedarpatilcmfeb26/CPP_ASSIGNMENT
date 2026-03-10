//============================================================================
// Name        : 1.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;
class Employee{
	int id;
	string name;
	mutable int accessCount;
public:
	void display() const{
		++accessCount;
		cout<<id<<"|"<<name<<"|"<<accessCount;
	}
	Employee():id(0),name(""),accessCount(0){

	}
	Employee(int id,string name):id(id),name(name),accessCount(0){
	}
	Employee(const Employee& Other){
		this->id = Other.id;
		this->name = Other.name;
		this->accessCount = Other.accessCount;
	}
};
int main() {
	Employee e1(1,"Kedar");
	Employee e2(2,"Rahul");
	Employee e3(3,"Ankita");
	Employee e4(e3);
	e1 = e2;
	cout<<"e1"<<endl;
	e1.display();
	cout<<endl;
	cout<<"e4"<<endl;
	e4.display();
	cout<<endl;
	e4.display();
	return 0;
}
