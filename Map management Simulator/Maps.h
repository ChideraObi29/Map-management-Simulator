#pragma once
#include <iostream>
#include <string>
using namespace std;

enum class GameTitle
{
    Minecraft,
    Roblox
};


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
    bool operator==(const Maps& other);
    void setStatus(string status);
};
