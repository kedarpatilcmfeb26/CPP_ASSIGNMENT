//============================================================================
// Name        : Assignment_27-02-26Q3.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;
enum VehicleType {
	standard_car = 1, truck, bus
};
class TollBooth {
	int totalVehicles=0;
	double totalRevenue=0;
public:
	void vehiclePayingToll(VehicleType vehicleType, double tollAmount) {
		if (vehicleType > 3 || tollAmount < 0) {
			cout << "Invalid vehicle type or toll amount" << endl;
		} else if (vehicleType == standard_car) {
			totalVehicles += 1;
			totalRevenue += tollAmount;
		} else if (vehicleType == truck) {
			totalVehicles += 1;
			totalRevenue += tollAmount;
		} else if (vehicleType == bus) {
			totalVehicles += 1;
			totalRevenue += tollAmount;
		}
	}
	void reset() {
		totalVehicles = 0;
		totalRevenue = 0;
	}
	double getTotalRevenue() {
		cout << "Total Revenue is " << totalRevenue << endl;
		return totalRevenue;
	}
	int getTotalVehicles() {
		cout << "Total Vehicles that passed is " << totalVehicles << endl;
		return totalVehicles;
	}
};
int menu() {
	int choice;
	cout << "Enter the choice" << endl;
	cout
			<< " 1-Add standard car and collect toll \n 2-Add truck and collect toll \n 3-Add Bus and collect toll \n 4-Siaplay Total car Passed \n 5-Display total revenue collected \n 6-Reset \n 7-Exit"
			<< endl;
	cin >> choice;
	return choice;
}
int main() {
	int choice;
	TollBooth tollbooth;
	while ((choice = menu()) != 0) {
		switch (choice) {
		case 1: {
			tollbooth.vehiclePayingToll(standard_car, 180);
			break;
		}
		case 2: {
			tollbooth.vehiclePayingToll(truck, 300);
			break;
		}
		case 3: {
			tollbooth.vehiclePayingToll(bus, 350);
			break;
		}
		case 4: {
			tollbooth.getTotalVehicles();
			break;
		}
		case 5: {
			tollbooth.getTotalRevenue();
			break;
		}
		case 6: {
			tollbooth.reset();
			cout << "Values has been reset" << endl;
			break;
		}
		case 7: {
			cout<<"Exiting"<<endl;
			return 0;
			break;
		}
		default:
			cout << "Invalid Choice";
		}
	}
	return 0;
}
