//============================================================================
// Name        : 2.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================
/*
 Q2.1 Write three functions:
 void swapByValue(int a, int b);
 void swapByAddress(int *a, int *b);
 void swapByReference(int &a, int &b);
 Call all three in main() and observe which one actually swaps values.
 Q2.2 — Answer this:
 Explain how reference variables act as aliases and how that affects swapByReference().
 */
#include <iostream>
using namespace std;
void swapByValue(int a, int b) {
	int temp = a;
	a = b;
	b = a;
}
void swapByAddress(int *a, int *b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}
void swapByReference(int &a, int &b) {
	int temp = a;
	a = b;
	b = temp;
}
int main() {
	int a = 10, b = 20;
	swapByValue(a, b);
	cout << "Values after swapByValue " << a << " " << b << endl;
	swapByAddress(&a, &b);
	cout << "Values after swapByAddress " << a << " " << b << endl;
	swapByReference(a, b);
	cout << "Values after swapByReference " << a << " " << b << endl;
	return 0;
}


/*
Q2.2 — Answer this:
 Explain how reference variables act as aliases and how that affects swapByReference().
 Reference variables stores the similar address as that of variable that is getting assigned to them so ny passing swap by reference we are actually passing the address of the variables hence actual variables values are changed and the copy is not created
*/
