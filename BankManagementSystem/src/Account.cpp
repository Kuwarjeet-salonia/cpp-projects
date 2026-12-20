#include "Account.h"
#include "Bank.h"
#include <memory>
using std::cout;
std::string balanceStatus = "Check your Account Details\n";
std::shared_ptr<Bank> bank = std::make_shared<Bank>();
std::shared_ptr<Account> account = std::make_shared<Account>();
void Account::deposit (int& p_accountNumber, float& balance) {
	Account* a_account = bank->findAccount(p_accountNumber);
	if (a_account != nullptr) {
		if (balance > 0 && a_account->m_isActive == 1 )	{
			a_account->m_accountBalance += balance;
			cout << "Deposited Successful!\n";
		}
		else { cout << balanceStatus; return; }		
	}
	else { cout << "Account not found\n";  return; }
	cout << "Current Balance: " << a_account->getBalance() << "\n";
	return;

} 

void Account::withdrawal(int& p_accountNumber, float& balance) {
	Account* a_account = bank->findAccount(p_accountNumber);
	if (a_account != nullptr ) {
		if (balance > 0
			&& a_account->m_isActive == 1
			&& a_account->m_accountBalance > balance
			) {
			a_account->m_accountBalance -= balance;
			cout << "Withdrawal Successful\n";
		}
		else { cout << balanceStatus; return; }
	}
	else { cout << "Account not found\n"; return; }
	cout << "Current Balance: " << a_account->getBalance() << "\n";
	return;
}

void Account::displayDetails(int p_accountNumber) {
	Account* a_account = bank->findAccount(p_accountNumber);
	if (a_account != nullptr) {
		cout << "A/C No.: " << a_account->m_accountNumber << "\n";
		cout << "A/C Holder Name: " << a_account->m_accountHolder << "\n";
		cout << "A/C Balance: " << a_account->m_accountBalance << "\n";
		cout << "A/C Active: " << ((a_account->m_isActive == 1) ? "Active" : "Deactivate")
			<< "\n";
	}
	else { cout << "Accout not found\n"; return; }
	return;
}

void Account::a_isnActive() {
	this->m_isActive = 0;
}

float Account::getBalance() const {
	return this->m_accountBalance;
}

int Account::getAccountNumber() {
	return this->m_accountNumber;
}

void Account::deleteAccount() {
	delete this;
}