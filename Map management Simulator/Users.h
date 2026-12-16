#include <iostream>
#pragma once
using namespace std;
#include <string>

class Tree;

class Users {
private:
	string name;
	int userID;
	static int totalUsers; //I made this private to show encapsulation, (it could have been a public variable).  
public:
	Users(string name, int userID);
	virtual void searchUsers(Tree& tree); //It is a virtual function because of polymorphism, I will use overriding. 
	virtual ~Users(); //For memory management

	string getName() const;
	int getUserID() const;
	static int getTotalUsers();

	//For displaying the user ID of a client to the admin and manager
	friend void displayClientID(const Users& user);
};