#include <iostream>
#include <cstring>
using namespace std;

class String {
	char **str;
	int size;
public:
	String() :
			size(0) {
		str = new char*[0];
	}

	String(int size) :
			size(size) {
		str = new char*[size];
		for (int i = 0; i < size; i++) {
			str[i] = new char[100];  // ✅ allocate buffer
		}
	}

	String(int size, bool allocateOnly) :
			size(size) {
		str = new char*[size];
		for (int i = 0; i < size; i++) {
			str[i] = new char[100];  // ✅ allocate buffer, no cin
		}
	}

	String(const String &Other) {
		this->size = Other.size;
		this->str = new char*[Other.size];  // ✅ allocate
		for (int i = 0; i < Other.size; i++) {
			str[i] = new char[100];
			strcpy(str[i], Other.str[i]);   // ✅ deep copy
		}
	}

	int getSize() {
		return this->size;
	}

	String& operator=(const String &Other) {
		if (this == &Other)
			return *this;
		this->size = Other.size;
		this->str = new char*[Other.size];  // ✅ allocate
		for (int i = 0; i < Other.size; i++) {
			str[i] = new char[100];
			strcpy(str[i], Other.str[i]);   // ✅ deep copy
		}
		return *this;
	}

	String operator+(const String &Other) {
		String result(Other.size + this->size, true);  // ✅ no cin
		for (int i = 0; i < this->size; i++)
			strcpy(result.str[i], this->str[i]);
		for (int i = 0; i < Other.size; i++)
			strcpy(result.str[this->size + i], Other.str[i]);
		return result;
	}

	friend ostream& operator<<(ostream &os, const String &Other);
	friend istream& operator>>(istream &is, String &Other);
};

ostream& operator<<(ostream &os, const String &Other) {
	for (int i = 0; i < Other.size; i++)
		os << Other.str[i] << " ";  // ✅ os not cin
	return os;
}

istream& operator>>(istream &is, String &Other) {
	for (int i = 0; i < Other.size; i++)
		is >> Other.str[i];  // ✅ removed size input
	return is;
}

int main() {
	String s1(2);
	cin >> s1;
	String s2(3);
	cin >> s2;
	String s3 = s1 + s2;
	cout << "s1: " << s1 << endl;
	cout << "s2: " << s2 << endl;
	cout << "s3: " << s3 << endl;
	return 0;
}
