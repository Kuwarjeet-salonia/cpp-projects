#include "Bank.h"

using std::cout;
using std::cin;
void equalPrinter(); // Print Equal (==) symbol
int userInput(); // Take Input from user
int account_number(); // Take account number from user
void userInterface(); // Print User Interface
void spacePrinter();  // Print Space

void create_account() {
	int p_accountNumber = account_number();
	std::string p_accountName, p_accountHolder;
	cout << "Enter Bank Name: "; cin >> p_accountName;
	cout << "Enter Account Holder: "; cin >> p_accountHolder;
	bank->createAccount(p_accountNumber,
		p_accountName,
		p_accountHolder
	);
	return;
}

void deposit_account() {
	int p_number = account_number(); float p_balance;
	cout << "Enter Deposit Balance: "; cin >> p_balance;
	account->deposit(p_number, p_balance);
	return;
}

void withdrawal_account() {
	int p_number = account_number(); float p_balance;
	cout << "Enter Withdrawal Balance: "; cin >> p_balance;
	account->withdrawal(p_number, p_balance);
	return;
}

void check_details() {
	int p_number = account_number();
	account->displayDetails(p_number);
	return;
}

void deactivate_account() {
	int p_number = account_number();
	bank->deactivateAccount(p_number);
	return;
}

void delete_account() {
	int p_number = account_number();
	bank->deleteAccount(p_number);
	return;
}

void userFunction(int user_input) {
	switch (user_input) {
	case 1:
		create_account();
		break;
	case 2:
		deposit_account();
		break;
	case 3:
		withdrawal_account();
		break;
	case 4:
		check_details();
		break;
	case 5:
		bank->displayAllAccount();
		break;
	case 6:
		deactivate_account();
		break;
	case 7:
		delete_account();
		break;
	case 8:
		bank->totalAccount();
		break;
	case 9:
		userInterface();
		break;
	};


}

int main() {
	
	userInterface();

	int user_input = userInput();
	while (user_input != 10) {
		userFunction(user_input);
		equalPrinter();
		user_input = userInput();
	}

	

	std::cin.get();
	return 0;
}