//============================================================================
// Name        : Assignment_27-02-06Q4.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;
class Employee {
	int empId;
	string empName;
	double empSalary;
	double grossSal;
public:
	void setempId(int empId) {
		this->empId = empId;
	}
	int getempID() {
		return this->empId;
	}
	void setempName(string empName) {
		this->empName = empName;
	}
	string getempName() {
		return this->empName;
	}
	void setempSalary(double empSalary) {
		this->empSalary = empSalary;
	}
	double getempSalary() {
		return this->empSalary;
	}
public:
	void grossSalary(double empsalary) {
		if (empsalary <= 5000) {
			this->grossSal = empsalary + (0.1) * empsalary;
		} else if (empsalary > 5000 && empsalary <= 10000) {
			this->grossSal = empsalary + (0.15) * empsalary;
		} else if (empsalary > 10000) {
			this->grossSal = empsalary + (0.2) * empsalary;
		}
	}
	void updateEmployee() {
		cout << "Enter the name" << endl;
		cin >> this->empName;
		cout << "Enter the salary" << endl;
		cin >> this->empSalary;
	}
	void display() {
		cout << "Employee name is " << this->empName << endl;
		cout << "Employee id is " << this->empId << endl;
		cout << "Employee salary is " << this->empSalary << endl;
		cout << "Employee grosssal is " << this->grossSal << endl;
	}
	void accept() {
		cout << "Enter the id" << endl;
		cin >> this->empId;
		cout << "Enter the name" << endl;
		cin >> this->empName;
		cout << "Enter the salary" << endl;
		cin >> this->empSalary;
	}
};

int menu() {
	int choice;
	cout << "Enter the choice" << endl;
	cout
			<< " 1-Add new Employee \n 2-Calculate Gross Sal \n 3-Display Employee details \n 4-Update Employee details \n 5-Exit \n"
			<< endl;
	cin >> choice;
	return choice;
}
int main() {
	int choice;
	Employee emp;
	while ((choice = menu()) != 0) {
		switch (choice) {
		case 1: {
			emp.accept();
			break;
		}
		case 2: {
			emp.grossSalary(emp.getempSalary());
			break;
		}
		case 3: {
			emp.display();
			break;
		}
		case 4: {
			emp.updateEmployee();
			break;
		}
		case 5: {
			cout<<"Exiting"<<endl;
			return 0;
			break;
		}
		deault:
			cout<<"Invalid case"<<endl;
		}
	}
	return 0;
}
