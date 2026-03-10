//============================================================================
// Name        : 6.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================
/*Q6.1 Create a class Employee with:
 const int employeeId
 string name
 float salary
Write a constructor using initializer list to initialize all members.
Q6.2 — Add a function to display details.
Q6.3 — Answer these:
1. Why must const members be initialized in initializer list?
2. What happens if you try to assign the value of a const member inside constructor body?
3. Why is initializer list faster than assignment?*/
#include <iostream>
using namespace std;
class Employee{
	const int employeeId;
	string name;
	float salary;
public :
	Employee(int employeeId=0,string name="",float salary=0.0):employeeId(employeeId),name(name),salary(salary){

	}
	void display(){
		cout<<"Employee id "<<this->employeeId<<endl;
		cout<<"Name "<<this->name<<endl;
		cout<<"salary "<<this->salary<<endl;
	}
};
int main() {
	Employee e1(1,"Kedar",10000);
	e1.display();
	return 0;
}

