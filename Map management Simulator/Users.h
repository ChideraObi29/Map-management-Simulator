#include <iostream>
#pragma once
using namespace std;

class Users {
private:
	string name;
	int userID;
	static int totalUsers;
public:
	Users(string name, int userID);
	virtual void searchUser();
	virtual ~Users();

	string getName();
	int getUserID();
	static int getTotalUsers();
};