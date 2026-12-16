#include <iostream>
#pragma once
using namespace std;
#include <string>

class Tree;

class Users {
private:
	string name;
	int userID;
	static int totalUsers;
public:
	Users(string name, int userID);
	virtual void searchUsers(Tree& tree);
	virtual ~Users();

	string getName() const;
	int getUserID() const;
	static int getTotalUsers();

	//For displaying the user ID of a client to the admin and manager
	friend void displayClientID(const Users& user);
};