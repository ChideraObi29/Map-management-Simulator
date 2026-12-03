#include <iostream>
#pragma once
using namespace std;
#include "Users.h"

class Manager : public Users
{
public:
	Manager(string name, int userID);
	void searchUser() override;
};

