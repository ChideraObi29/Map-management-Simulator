#include <iostream>
#pragma once
using namespace std;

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

	string getName();
	int getUserID();
	static int getTotalUsers();
};