#pragma once
#include <iostream>
#include <memory>
class Account {
private:
	const int m_accountNumber{};
	const std::string m_accountName{};
	const std::string m_accountHolder{};
	float m_accountBalance = 0.00f;
	bool m_isActive{1};

public:
	Account() {};
	Account(int Number, std::string Name, std::string Holder)
		: m_accountNumber(Number), m_accountName(Name), m_accountHolder(Holder) {};
	~Account() {};	
	void deposit(int& p_accountNumber, float& p_balance);
	void withdrawal(int& p_accountNumber, float& p_balance);
	void displayDetails(int p_accountNumber);
	void deleteAccount();
	void a_isnActive();
	float getBalance() const;
	int getAccountNumber();
};
extern std::shared_ptr<Account> account;