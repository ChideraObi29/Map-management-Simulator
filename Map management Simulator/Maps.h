#pragma once
#include <iostream>
#include <string>
using namespace std;

class Maps
{
private:
    int mapID;
    string mapName;
    string gameTitle;
    double price;
    string status;
    string owner;

public:
    Maps(int mapID, string mapName, string gameTitle, double price, string status, string owner);

    int getMapID();
    string getMapName();
    string getGameTitle();
    double getPrice();
    string getStatus();
	string getOwner();
};
