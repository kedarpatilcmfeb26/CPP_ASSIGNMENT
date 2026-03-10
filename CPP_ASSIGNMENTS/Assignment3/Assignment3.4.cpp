//============================================================================
// Name        : 4.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;
class Inspector;
class Number {
	int value;
public:
	Number() :
			value(0) {
	}
	Number(int value) :
			value(value) {
	}
	void display(){
		cout<<this->value<<endl;
	}
	friend Inspector;
	friend bool operator>(const Number& Other1,const Number& Other);
	Number& operator++(){
		this->value = ++value;
		return *this;
	}
	Number operator++(int){
			Number temp = *this;
			this->value = this->value++;
			return temp;
		}
	Number operator==(const Number& Other){
		this->value = Other.value;
		return *this;
	}
};
class Inspector{
	Inspector(Number& obj){
	}
};
bool operator>(const Number& Other1,const Number& Other) {
	return  Other1.value > Other.value;
}
int main() {
	Number  n1(10);
	n1++;
	cout<<"n1"<<endl;
	n1.display();
	Number n2;
	n2=n1;
	++n2;
	cout<<"n2"<<endl;
	n2.display();
	return 0;
}
