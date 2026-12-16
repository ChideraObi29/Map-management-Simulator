#include "Users.h"
#include <iostream>
#include "Client.h"

int Users::totalUsers = 0;
Users::Users(string name, int userID) {
this->name = name;
this->userID = userID;
totalUsers++;
}

void Users::searchUsers(Tree& tree) {
	cout << "Searching for users..." << endl;
}

string Users::getName() const{
	return name;
}

int Users::getUserID() const{
	return userID;
}

int Users::getTotalUsers() {
	return totalUsers;
}

Users::~Users()
{
	cout << "User object destroyed!" << endl; //It would display this at the end of the program to confirm.
}

void displayClientID(const Users& user)
{
    const Client* client = dynamic_cast<const Client*>(&user);

    if (client != nullptr)
    {
        cout << "Client ID: " << user.userID << endl;
    }
    else
    {
        cout << "This user is not a Client." << endl; //So if I enter a digit that is not a client ID, then it would return this text.
    }
}