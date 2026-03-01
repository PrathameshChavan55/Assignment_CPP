//============================================================================
// Name        : Toll_Booth.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================
#include <iostream>
using namespace std;

class TollBooth {
private:
    int totalVehicles;
    double totalRevenue;

public:
    // constructor
    TollBooth() {
        totalVehicles = 0;
        totalRevenue = 0;
    }

    // reset values
    void reset() {
        totalVehicles = 0;
        totalRevenue = 0;
        cout << "Booth statistics reset successfully.\n";
    }

    // vehicle passing toll
    void vehiclePayingToll(int vehicleType, double tollAmount) {
        totalVehicles++;
        totalRevenue += tollAmount;

        if(vehicleType == 1)
            cout << "Standard car passed. Toll collected: Rs." << tollAmount << endl;
        else if(vehicleType == 2)
            cout << "Truck passed. Toll collected: Rs." << tollAmount << endl;
        else if(vehicleType == 3)
            cout << "Bus passed. Toll collected: Rs." << tollAmount << endl;
    }

    // getter for vehicles
    int getTotalVehicles() {
        return totalVehicles;
    }

    // getter for revenue
    double getTotalRevenue() {
        return totalRevenue;
    }
};

int main() {

    TollBooth booth;
    int choice;

    const double carToll = 180;
    const double truckToll = 300;
    const double busToll = 350;

    while(true) {

        cout << "\n----- Toll Booth Menu -----\n";
        cout << "1. Add Standard Car\n";
        cout << "2. Add Truck\n";
        cout << "3. Add Bus\n";
        cout << "4. Display Total Vehicles\n";
        cout << "5. Display Total Revenue\n";
        cout << "6. Reset Booth Statistics\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                booth.vehiclePayingToll(1, carToll);
                break;

            case 2:
                booth.vehiclePayingToll(2, truckToll);
                break;

            case 3:
                booth.vehiclePayingToll(3, busToll);
                break;

            case 4:
                cout << "Total vehicles passed: "
                     << booth.getTotalVehicles() << endl;
                break;

            case 5:
                cout << "Total revenue collected: Rs."
                     << booth.getTotalRevenue() << endl;
                break;

            case 6:
                booth.reset();
                break;

            case 7:
                cout << "Exiting program...\n";
                return 0;

            default:
                cout << "Invalid choice. Try again.\n";
        }
    }
}
