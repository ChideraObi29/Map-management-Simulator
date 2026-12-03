#include "Admin.h"
#include <iostream>

Admin::Admin(string name, int userID) : Users(name, userID) {}

void Admin::searchUser() {
	cout << "Admin " << getName() << " is searching for users." << endl;
}