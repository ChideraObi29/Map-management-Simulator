#pragma once
#include "Maps.h"

class Link
{
public:
    Maps* map;
    Link* next;

    Link(Maps* map);
    void Display();
};
