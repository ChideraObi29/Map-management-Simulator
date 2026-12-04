#include <iostream>
#pragma once
using namespace std;
#include "Users.h"

class Tree;

class Manager : public Users
{
public:
	Manager(string name, int userID);
	void searchUsers(Tree& tree) override;
};

