#include "Users.h"
#include <iostream>

int Users::totalUsers = 0;
Users::Users(string name, int userID) {
this->name = name;
this->userID = userID;
totalUsers++;
}

void Users::searchUsers(Tree& tree) {
	cout << "Searching for users..." << endl;
}

string Users::getName() {
	return name;
}

int Users::getUserID(){
	return userID;
}

int Users::getTotalUsers() {
	return totalUsers;
}

Users::~Users()
{
	cout << "User object destroyed!" << endl;
}