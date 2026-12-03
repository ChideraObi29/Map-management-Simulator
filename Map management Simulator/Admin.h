#include <iostream>
#pragma once
using namespace std;
#include "Users.h"

class Admin : public Users
{
public:
	Admin(string name, int userID);
	void searchUser() override;
};

