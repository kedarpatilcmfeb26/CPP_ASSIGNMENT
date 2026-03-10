//============================================================================
// Name        : Assignment_27-02-06Q2.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================
/*Q2.Create a C++ program for a simple
 1. BankAccount with the
 2. AccountNumber(int): The
 3. accountHolderName(string):
 4. balance (double):The
 The BankAccount class should have
 1. Getter and Setter Methods:
 2. Deposit method: A method
 It should take an amount as a parameter and update the balance accordingly.
 simple banking system.You need to implement a
 the following data members:
 Number(int): The account number of the bank account.
 accountHolderName(string): The name of the account holder.
 current balance in the account.
 BankAccount class should have the following member functions:
 Methods:
 method that allows the user to deposit money into the
 It should take an amount as a parameter and update the balance accordingly.
 a class called
 the account.
 It should take an amount as a parameter and update the balance accordingly.
 raw money from the
 account. It should take an amount as a parameter and update the balance. Make sure to
 3. withdraw method: A method that allows the user to withd
 account. It should take an amount as a parameter and update the balance. Make sure
 check if there is sufficient balance before allowing the withdrawal.
 withdraw method: A method that allows the user to withdraw money from the
 account. It should take an amount as a parameter and update the balance. Make sure
 check if there is sufficient balance before allowing the withdrawal.
 ccountDetails method: A method that displays the account details (
 4. displayAccountDetails method: A method that displays the account details (
 account number, account holder name, and balance).
 ccountDetails method: A method that displays the account details (
 account number, account holder name, and balance).
 program in the `main` function that allows the user
 user to perform
 an existing account.
 from an existing account.
 details.
 Now, create a menu-driven program
 the following operations:
 1. Deposit money into an
 2. Withdraw money from an existin
 3. Display the account details.
 4. Exit the program. */
#include <iostream>
using namespace std;
class BankAccount {
	int accountNUmber=0;
	string accountHolderName="Kedar";
	double balance=0;
public:
	int getaccountNumber() {
		return this->accountNUmber;
	}
	double getBalance() {
		return this->balance;
	}
	string getAccountHolderName() {
		return this->accountHolderName;
	}
	void setaccountNumber(int accountNumber) {
		this->accountNUmber = accountNumber;
	}
	void setaccountHolderName(string accountHolderName) {
		this->accountHolderName = accountHolderName;
	}
	void withdraw(double withdrawAmount) {
		if (withdrawAmount > (this->balance)) {
			cout << "Insufficient Balance" << endl;
		} else {
			this->balance = this->balance - withdrawAmount;
			cout << "Amount Withdrawn successfully" << endl;
		}
	}
	void deposit(double depositAmount) {
		if (depositAmount < 0) {
			cout << "Amount can't be 0" << endl;
		} else {
			this->balance = this->balance + depositAmount;
			cout<<"Amount Deposited successfully"<<endl;
		}
	}
	void displayAccountDetails() {
		cout << "Account holder's Name is : " << this->accountHolderName
				<< endl;
		cout << "Account Number is : " << this->accountNUmber << endl;
		cout << "Account holder's Balance is : " << this->balance << endl;
	}
};
int menu() {
	int choice;
	cout << "Enter the choice" << endl;
	cout
			<< " 1-Deposit Money \n 2-Withdraw money \n 3-Display Account Details \n 4-Exit the program."
			<< endl;
	cin >> choice;
	return choice;
}
int main() {
	int choice;
	BankAccount account;
	while ((choice = menu()) != 0) {
		switch (choice) {
		case 1: {
			double amount;
			cout << "Enter the deposit Amount"<<endl;
			cin>>amount;
			account.deposit(amount);
			break;
		}
		case 2: {
			double amount;
			cout << "Enter the withdraw Amount"<<endl;
			cin>>amount;
			account.withdraw(amount);
			break;

		}
		case 3: {
			account.displayAccountDetails();
			break;
		}
		case 4:
			cout << "Exiting Program" << endl;
			return 0;
			break;
		default:
			cout << "Invalid Choice";
		}
	}
	return 0;
}
