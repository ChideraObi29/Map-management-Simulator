#pragma once
#include <iostream>
#include "Users.h"
using namespace std;

class Client : public Users
{
private:
    double balance; 

public:
    Client(string name, int userID, double balance);
    void displayBalance();

    double getBalance();
    void deductBalance(double amount); //After purchasing a map.
};