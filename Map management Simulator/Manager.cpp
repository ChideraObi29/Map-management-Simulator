#include "Manager.h"
#include <iostream>

Manager::Manager(string name, int userID) : Users(name, userID) {}

void Manager::searchUser() {
	cout << "Manager " << getName() << " is searching for users." << endl;
}
