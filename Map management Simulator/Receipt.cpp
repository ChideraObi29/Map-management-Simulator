#include "Receipt.h"
#include <iostream>
using namespace std;

void Receipt::displayReceipt(Client& client, Maps& map)
{
    cout << "\nRECEIPT" << endl;
    cout << "Client: " << client.getName() << endl;
    cout << "Map: " << map.getMapName() << endl;
    cout << "Price:" << map.getPrice() << endl;
    cout << "" << endl;
}