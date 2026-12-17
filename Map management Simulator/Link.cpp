#include "Link.h"
#include <iostream>
using namespace std;

Link::Link(Maps* map) //Pointer
{
    this->map = map; //Constructor
    next = nullptr;
}

void Link::Display() //Function
{
    cout << "Map ID: " << map->getMapID() << endl;
    cout << "Map Name: " << map->getMapName() << endl;
    cout << "Game: " << map->getGameTitle() << endl;
    cout << "Price: " << map->getPrice() << endl;
    cout << "Status: " << map->getStatus() << endl;
    cout << "Owner: " << map->getOwner() << endl;
}
//A map should display these strings so that a client can view them and decide whether to buy.