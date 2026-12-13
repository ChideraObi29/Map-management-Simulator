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