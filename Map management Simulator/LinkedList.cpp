#include "LinkedList.h"
#include <iostream>
using namespace std;

//So the constructor here initialises the linked list as empty.
LinkedList::LinkedList()
{
    first = nullptr;
}

bool LinkedList::IsEmpty() //Checking if there is an item in the list.
{
    return (first == nullptr); //Return true only if the first pointer is nullptr.
}

void LinkedList::Insert(Link* newLink) //Add a new link at the top of the list.
{
    newLink->next = first; //So that it makes the new link point to the current first link.
    first = newLink; //Notifies the first pointer so the new link becomes the top.
}

void LinkedList::Display() //It would print all the maps that are in the list.
{
    Link* current = first;

    while (current != nullptr)
    {
        current->Display();
        cout << "-------------------" << endl;
        current = current->next;
    }
}

//This will search by Map ID
Maps* LinkedList::Find(int mapID)
{
    Link* current = first; //Search from the top of the list.

    while (current != nullptr)
    {
        if (current->map->getMapID() == mapID) //The requested ID gets checked
        {
            return current->map; //If a map is found the return the matching map.
        }

        current = current->next; //If no match, return to the next line.
    }

    return nullptr; //It becomes nullptr if no map is found.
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
            current->map->getGameTitle() == "Minecraft") //It first checks whether the given game is Minecraft, then checks if 
                                                         //map belongs to Minecraft.
        {
            return current->map;
        }

        if (game == GameTitle::Roblox && // It does the same thing with the code above but instead of Minecraft is Roblox.
            current->map->getGameTitle() == "Roblox")
        {
            return current->map;
        }

        current = current->next;
    }

    return nullptr;
}

LinkedList::~LinkedList() //This destructor releases the dynamically allocated links once the linked list is destroyed.
{
    Link* current = first;

    //Searches the list to delete each link individually.
    
    while (current != nullptr)
    {
        Link* nextLink = current->next; //for storing the next link before the other one is deleted.
        delete current; // It releases memory from the current link.
        current = nextLink;// It moves to the next link so that it can reasume the deletion process.
    }
}