//============================================================================
// Name        : BankingSystem.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================
#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int AccountNumber;
    string accountHolderName;
    double balance;

public:

    void depositMoney(double amount) {
        balance += amount;
        cout << "Amount deposited successfully.\n";
    }

    void withdrawMoney(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawal successful.\n";
        } else {
            cout << "Insufficient balance.\n";
        }
    }

    void displayData() {
        cout << "\nAccount Number : " << AccountNumber << endl;
        cout << "Account Holder : " << accountHolderName << endl;
        cout << "Balance        : " << balance << endl;
    }

    void setAccountNumber(int accountNumber) {
        AccountNumber = accountNumber;
    }

    void setAccountHolderName(string name) {
        accountHolderName = name;
    }

    void setBalance(double bal) {
        balance = bal;
    }

	const string& getAccountHolderName() const {
		return accountHolderName;
	}

	int getAccountNumber() const {
		return AccountNumber;
	}

	double getBalance() const {
		return balance;
	}
};

int main() {

    BankAccount Ba;
    int accountN;
    string name;
    double amount;

    cout << "Enter Account Number: ";
    cin >> accountN;

    cout << "Enter Account Holder Name: ";
    cin >> name;

    cout << "Enter Initial Balance: ";
    cin >> amount;

    Ba.setAccountNumber(accountN);
    Ba.setAccountHolderName(name);
    Ba.setBalance(amount);

    while (true) {

        int c;
        cout << "\n------ Bank Menu ------\n";
        cout << "1. Deposit Money\n";
        cout << "2. Withdraw Money\n";
        cout << "3. Display Account Details\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> c;

        switch (c) {

        case 1:
            cout << "Enter amount to deposit: ";
            cin >> amount;
            Ba.depositMoney(amount);
            break;

        case 2:
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            Ba.withdrawMoney(amount);
            break;

        case 3:
            Ba.displayData();
            break;

        case 4:
            cout << "Exiting program...\n";
            return 0;

        default:
            cout << "Invalid choice!\n";
        }
    }
}
