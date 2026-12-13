#include "Link.h"
#include <iostream>
using namespace std;

Link::Link(Maps* map)
{
    this->map = map;
    next = nullptr;
}

void Link::Display()
{
    cout << "Map ID: " << map->getMapID() << endl;
    cout << "Map Name: " << map->getMapName() << endl;
    cout << "Game: " << map->getGameTitle() << endl;
    cout << "Price: " << map->getPrice() << endl;
    cout << "Status: " << map->getStatus() << endl;
    cout << "Owner: " << map->getOwner() << endl;
}
