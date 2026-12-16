#include "Client.h"
#include <iostream>

Client::Client(string name, int userID, double balance) : Users(name, userID) {
	this->balance = balance;
}

void Client::displayBalance()
{
	cout << "Your current balance is: " << balance << endl;
}

double Client::getBalance()
{
	return balance;
}

void Client::deductBalance(double amount)
{
	balance -= amount;
}
