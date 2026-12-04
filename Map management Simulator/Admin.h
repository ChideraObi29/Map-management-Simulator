#include <iostream>
#pragma once
using namespace std;
#include "Users.h"

class Tree;

class Admin : public Users
{
public:
	Admin(string name, int userID);
	void searchUsers(Tree& tree) override;
};