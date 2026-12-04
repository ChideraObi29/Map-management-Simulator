#include "Admin.h"
#include "Tree.h"
#include <iostream>
using namespace std;

Admin::Admin(string name, int userID) : Users(name, userID)
{
}

void Admin::searchUsers(Tree& tree)
{
    int id;

    cout << "Enter user ID to search: ";
    cin >> id;

    Users* result = tree.search(id);

    if (result != nullptr)
    {
        cout << "\nUser found!" << endl;
        cout << "Name: " << result->getName() << endl;
        cout << "ID: " << result->getUserID() << endl;
    }
    else
    {
        cout << "User not found!" << endl;
    }
}