#include <iostream>
#pragma once
using namespace std;
#include "Users.h"

class Client : public Users
{
private:
    double balance;

public:
    Client(string name, int userID, double balance);
    void displayBalance();
};