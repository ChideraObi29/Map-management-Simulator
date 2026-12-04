#include <iostream>
#include "Client.h"
#include "Manager.h"
#include "Admin.h"
#include "Tree.h"
using namespace std;

void clientMenu()
{
	cout << "You have signed in as Client." << endl;
}

void managerMenu()
{
	cout << "You have signed in as Manager." << endl;
}

void adminMenu()
{
	cout << "You have signed in as Admin." << endl;
}

int main()
{
	//User Objects
	Client client1("Harry", 1, 10.0);
	Manager manager1("Peter", 2);
	Admin admin1("Joe", 3);

	//Tree Objects
	Tree userTree;

	userTree.insert(&client1);
	userTree.insert(&manager1);
	userTree.insert(&admin1);

	//admin1.searchUsers(userTree);
	//manager1.searchUsers(userTree);



	//Start of the program
	int choice = 0;
	cout << "Map Management Simulator" << endl;
	cout << "1. Sign in as Client" << endl;
	cout << "2. Sign in as Manager" << endl;
	cout << "3. Sign in as Admin" << endl;
	cout << "Enter your choice: ";

	cin >> choice;
	void (*selectedMenu)() = nullptr;

	if (choice == 1)
	{
		selectedMenu = clientMenu;
	}
	else if (choice == 2)
	{
		selectedMenu = managerMenu;
	}
	else if (choice == 3)
	{
		selectedMenu = adminMenu;
	}
	else
	{
		cout << "Invalid choice. Please try again." << endl;
	}

	if (selectedMenu != nullptr)
	{
		selectedMenu();
	}
}
