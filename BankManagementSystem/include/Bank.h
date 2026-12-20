#pragma once
#include "Account.h"
#include <vector>

class Bank {
private:
	const std::string m_bankAccountName;
	std::vector<Account*> m_Accounts{};

public:
	Bank() {};
	Bank(std::string& AccountName, Account* account);
	~Bank() {};
	void createAccount(int& p_accountNumber,
		std::string& p_accountName,
		std::string& p_accountHolder
	);
	Account* findAccount(int& p_accountNumber) const;
	void deactivateAccount(int& p_accountNumber);
	void deleteAccount(int& p_accountNumber);
	void a_m_Accounts(Account* p_accounts);
	void displayAllAccount();
	void totalAccount();
};

extern std::shared_ptr<Bank> bank;
