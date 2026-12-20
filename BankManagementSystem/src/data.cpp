#include <iostream>
#include <map>
using std::cout;
using std::cin;

std::map<int, std::string> userOptions = {
	{ 1, "Create Account" },
	{ 2, "Deposit Money" },
	{ 3, "Withdrawal Money" },
	{ 4, "Check Account Details" },
	{ 5, "Display All Accounts" },
	{ 6, "Deactivate Account" },
	{ 7, "Delete Account" },
	{ 8, "Total Accounts" },
	{ 9, "Help" },
	{ 10, "Exit" },
};

void equalPrinter() {
	for (int i = 0; i < 10; i++) {
		cout << "========";
	}
	cout << "\n";
	return;
}

void spacePrinter() {
	for (int i = 0; i < 5; i++) {
		cout << "     ";
	}
	return;
}
 

void optionPrinter() {
	for (auto it = userOptions.begin(); it != userOptions.end(); it++) {
		spacePrinter();
		cout << it->first << " " << it->second << "\n" << std::endl;
		
	}
	cout << "\n";
	return;
}

int userInput() {
	cout << "Enter your choice: ";
	int user_input;
	std::cin >> user_input;
	return user_input;
}

int account_number() {
	int p_accountNumber;
	cout << "Enter Account Number: "; cin >> p_accountNumber;
	return p_accountNumber;
}
void userInterface() {
	equalPrinter();
	spacePrinter();
	cout << "Bank Management System" << "\n";
	equalPrinter(); cout << "\n";
	optionPrinter();
	equalPrinter();
}