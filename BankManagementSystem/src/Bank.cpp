#include "Bank.h"
using std::cout;

Bank::Bank(std::string& AccountName, Account* account) 
	: m_bankAccountName(AccountName) 
{
	m_Accounts.push_back(account);
}

void Bank::createAccount(int& p_accountNumber,
	std::string& p_accountName,
	std::string& p_accountHolder)
{
	Account* account = findAccount(p_accountNumber);
	if (account == nullptr) {
		Account* n_account = new Account(p_accountNumber,
			p_accountName,
			p_accountHolder
		);
		Bank::m_Accounts.push_back(n_account);
		cout << "Account Create Successfully!\n";
		return;
	}
	else { cout << "Account already exist\n"; return; }
}

Account* Bank::findAccount(int& p_accountNumber) const {
	for (auto it = Bank::m_Accounts.begin();
		it != Bank::m_Accounts.end();
		++it)
	{
		Account* ptr = *it;
		if (ptr->getAccountNumber() == p_accountNumber) {
			return ptr;
		}
	}
	return nullptr;
}

void Bank::a_m_Accounts(Account* p_accounts) {
	std::erase(m_Accounts, p_accounts);
	return;
}

void Bank::displayAllAccount() {
	for (auto it = m_Accounts.begin();
		it != m_Accounts.end();
		it++)
	{
		Account* ptr = *it;
		ptr->displayDetails(ptr->getAccountNumber());
	}
	return;
}

void Bank::deactivateAccount(int& p_accountNumber) {
	Account* find_account = this->findAccount(p_accountNumber);

	if (find_account != nullptr) {
		find_account->a_isnActive();
		cout << "Account Deactivate Successful!\n";
	}
	return;
}

void Bank::deleteAccount(int& p_accountNumber) {
	Account* find_account = this->findAccount(p_accountNumber);
	if (find_account != nullptr) {
		this->a_m_Accounts(find_account);
		find_account->~Account();
		find_account->deleteAccount();		
		cout << "Account Deleted\n";
	}
	return;
}

void Bank::totalAccount() {
	cout << "Total Accounts: ";
	cout << this->m_Accounts.size() << "\n";
}