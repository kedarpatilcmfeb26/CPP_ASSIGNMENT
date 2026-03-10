//============================================================================
// Name        : 3.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;
class Matrix {
	int rows, columns;
	int **matrix;
public:
	Matrix(int rows, int columns) :
			rows(rows), columns(columns) {
		matrix = new int*[rows];
		for (int i = 0; i < rows; i++) {
			matrix[i] = new int[columns];
		}
	}
	friend ostream& operator<<(ostream &os, const Matrix &Other);
	friend istream& operator>>(istream &os, Matrix &Other);
	Matrix operator+(Matrix &m2) {
		Matrix result(this->rows, this->columns);
		for (int i = 0; i < this->rows; i++) {
			for (int j = 0; j < this->columns; j++) {
				result.matrix[i][j] = this->matrix[i][j] + m2.matrix[i][j];
			}
		}
		return result;
	}
	bool operator==(Matrix &m2) {
		bool result = true;
		for (int i = 0; i < m2.rows; i++) {
			for (int j = 0; j < m2.columns; j++) {
				if (this->matrix[i][j] == m2.matrix[i][j]) {
					continue;
				} else {
					result = false;
				}
			}
		}
		return result;
	}
};
ostream& operator<<(ostream &os, const Matrix &Other) {
	for (int i = 0; i < Other.rows; i++) {
		for (int j = 0; j < Other.columns; j++) {
			os << Other.matrix[i][j]<<" ";
		}
		os << endl;
	}
	return os;
}
istream& operator>>(istream &is, Matrix &Other) {
	for (int i = 0; i < Other.rows; i++) {
		for (int j = 0; j < Other.columns; j++) {
			is >> Other.matrix[i][j];
		}
	}
	return is;
}
int main() {
	bool isequal;
	Matrix m1(3, 2);
	Matrix m2(3, 2);
	cin >> m1 >> m2;
	Matrix m3 = m1 + m2;
	cout << m3;
	isequal = m1 == m2;
	if (isequal) {
		cout << "Matrix are equal" << endl;
	} else {
		cout << "Matrix is not equal" << endl;
	}
	return 0;
}
