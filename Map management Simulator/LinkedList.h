#pragma once
#include "Link.h"

class LinkedList
{
public:
    Link* first; //Pointer

    LinkedList();
    bool IsEmpty();
    void Insert(Link* newLink);
    void Display();
    ~LinkedList();
    Maps* Find(int mapID);
    Maps* Find(string mapName);
    Maps* Find(GameTitle game);
};