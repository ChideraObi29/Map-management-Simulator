#include "Client.h"
#include <iostream>

Client::Client(string name, int userID, double balance) : Users(name, userID) {
	this->balance = balance;
}
