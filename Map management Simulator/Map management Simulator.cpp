#include <iostream>
#include "Client.h"
#include "Manager.h"
#include "Admin.h"
#include "Tree.h"
#include "Maps.h"
#include "LinkedList.h"
using namespace std;

void clientMenu()
{
	cout << "You have signed in as Client." << endl;
}
//Creating the manager Menu 
void managerMenu(Manager& manager, Tree& userTree)
{
	string managerChoice;
	cout << "" << endl; //For spacing in the console
	cout << "You have signed in as Manager." << endl;
	cout << "" << endl; //For spacing in the console

	while (managerChoice != "4") {
		cout << "Manager Menu:" << endl;
		cout << "1. Search for a client" << endl;
		cout << "2. Display client IDs" << endl;
		cout << "3. Log out" << endl;
		cin >> managerChoice;

		if (managerChoice == "1") {
			cout << "" << endl; //For spacing in the console
			manager.searchUsers(userTree);
			cout << "" << endl; //For spacing in the console
		}
		else if (managerChoice == "2") {
			cout << "" << endl; //For spacing in the console
			cout << "\nAll Client IDs:\n";
			userTree.displayAllClientIDs();
			cout << "" << endl; //For spacing in the console
		}
		else if (managerChoice == "3") {
			cout << "" << endl; //For spacing in the console
			cout << "Logging out..." << endl;
			break;
		}
		else {
			cout << "Invalid choice. Please try again." << endl;
		}


	}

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

	//Map Objects
	Maps map1(101, "Bedwars Map", "Minecraft", 7.68, "Available", "Peter");
	Maps map2(102, "Parkour Challenge", "Roblox", 12.21, "Available", "Joe");

	LinkedList mapList;

	mapList.Insert(new Link(&map1));
	mapList.Insert(new Link(&map2));

	mapList.Display();
	// Search by Map ID
	Maps* result = mapList.Find(101);

	if (result != nullptr)
	{
		cout << "\nMap found by ID: " << result->getMapName() << endl;
	}
	else
	{
		cout << "\nMap not found." << endl;
	}

	// Search by Map Name
	result = mapList.Find("Parkour Challenge");

	if (result != nullptr)
	{
		cout << "Map found by name: " << result->getMapName() << endl;
	}

	// Search by Game Title
	result = mapList.Find(GameTitle::Minecraft);

	if (result != nullptr)
	{
		cout << "Map found by game: " << result->getMapName() << endl;
	}


	if (map1 == map2)
	{
		cout << "Both maps have the same name." << endl;
	}
	else
	{
		cout << "The maps have different names." << endl;
	}

	//admin1.searchUsers(userTree);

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
		managerMenu(manager1, userTree);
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