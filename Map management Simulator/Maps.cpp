#include "Maps.h"

Maps::Maps(int mapID, string mapName, string gameTitle,
    double price, string status, string owner)
{
    this->mapID = mapID;
    this->mapName = mapName;
    this->gameTitle = gameTitle;
    this->price = price;
    this->status = status;
    this->owner = owner;
}

int Maps::getMapID()
{
    return mapID;
}

string Maps::getMapName()
{
    return mapName;
}

string Maps::getGameTitle()
{
    return gameTitle;
}

double Maps::getPrice()
{
    return price;
}

string Maps::getStatus()
{
    return status;
}

string Maps::getOwner()
{
    return owner;
}

bool Maps::operator==(const Maps& other)
{
    return mapName == other.mapName;
}

void Maps::setStatus(string status)
{
    this->status = status;
}