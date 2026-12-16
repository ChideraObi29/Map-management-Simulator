#include "Manager.h"
#include "Tree.h"
#include "Client.h"
#include <iostream>
using namespace std;

Manager::Manager(string name, int userID) : Users(name, userID)
{
}

void Manager::searchUsers(Tree& tree)
{
    int id;

    cout << "Enter Client ID to search: ";
    cin >> id;

    Users* result = tree.search(id);

    if (result == nullptr)
    {
        cout << "User not found!" << endl;
        return;
    }

    Client* client = dynamic_cast<Client*>(result);

    if (client != nullptr)
    {
        cout << "\nClient found!" << endl;
        cout << "Name: " << client->getName() << endl;
        cout << "ID: " << client->getUserID() << endl;
    }
    else
    {
        cout << "This user is not a Client." << endl;
        cout << "Please enter a valid Client ID." << endl;
    }
}