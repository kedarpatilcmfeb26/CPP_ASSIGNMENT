//============================================================================
// Name        : 2.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
#include<fstream>
using namespace std;
class Student {
	int rollNo;
	float marks;
	string name;
public:
	Student() :
			rollNo(0), name(" "), marks(0.0) {

	}
	Student(int rollNo, float marks, string name) :
			rollNo(rollNo), name(name), marks(marks) {

	}
	void display(){
		cout<<name<<"|"<<rollNo <<"|"<<marks<<endl;
	}
	~Student(){
		cout<<"Destroying Student"<<endl;
	}
};
int main() {
	Student* studentArr = new Student[3];
	studentArr[0] = Student(1,70,"Kedar");
	studentArr[1] = Student(2,50,"Dimpal");
	studentArr[2] = Student(3,60,"Rahul");
	ofstream ofs("Student.dat",ios::binary);
	ofs.write((char*)&studentArr[0],sizeof(studentArr[0]));
	ofs.write((char*)&studentArr[1],sizeof(studentArr[1]));
	ofs.write((char*)&studentArr[2],sizeof(studentArr[2]));

	ofs.close();


	ifstream ifs("Student.dat",ios::binary);
	Student s;
	while(ifs.read((char*)&s,sizeof(s))){
		s.display();
	}
	return 0;
}
