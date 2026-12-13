#include "LinkedList.h"
#include <iostream>
using namespace std;

LinkedList::LinkedList()
{
    first = nullptr;
}

bool LinkedList::IsEmpty()
{
    return (first == nullptr);
}

void LinkedList::Insert(Link* newLink)
{
    newLink->next = first;
    first = newLink;
}

void LinkedList::Display()
{
    Link* current = first;

    while (current != nullptr)
    {
        current->Display();
        cout << "-------------------" << endl;
        current = current->next;
    }
}

//THis will search by Map ID
Maps* LinkedList::Find(int mapID)
{
    Link* current = first;

    while (current != nullptr)
    {
        if (current->map->getMapID() == mapID)
        {
            return current->map;
        }

        current = current->next;
    }

    return nullptr;
}

//This will ssearch by map name 
Maps* LinkedList::Find(string mapName)
{
    Link* current = first;

    while (current != nullptr)
    {
        if (current->map->getMapName() == mapName)
        {
            return current->map;
        }

        current = current->next;
    }

    return nullptr;
}

//This will search by game title 
Maps* LinkedList::Find(GameTitle game)
{
    Link* current = first;

    while (current != nullptr)
    {
        if (game == GameTitle::Minecraft &&
            current->map->getGameTitle() == "Minecraft")
        {
            return current->map;
        }

        if (game == GameTitle::Roblox &&
            current->map->getGameTitle() == "Roblox")
        {
            return current->map;
        }

        current = current->next;
    }

    return nullptr;
}

LinkedList::~LinkedList()
{
    Link* current = first;

    while (current != nullptr)
    {
        Link* nextLink = current->next;
        delete current;
        current = nextLink;
    }
}