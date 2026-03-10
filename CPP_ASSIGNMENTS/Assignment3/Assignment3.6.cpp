//============================================================================
// Name        : 6.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;
class Vector {
	int *dynamicArr;
	int size;
public:
	Vector() :
			size(3) {
		dynamicArr = new int[size];
	}
	Vector(int size) :
			size(size) {
		dynamicArr = new int[size];
		for (int i = 0; i < 5; i++) {
			cin >> dynamicArr[i];
		}
	}
	int operator[](int index) {
		return this->dynamicArr[index];
	}
	int operator()() {
		int sum = 0;
		for (int i = 0; i < this->size; i++) {
			sum = sum + this->dynamicArr[i];
		}
		return sum;
	}
};

int main() {
	Vector v1(5);
	cout<<"v1[]"<<v1[0]<<endl;
	cout<<"v1()"<<v1()<<endl;
	return 0;
}
