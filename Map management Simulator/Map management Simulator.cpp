#include <iostream>
#include "Client.h"
#include "Manager.h"
#include "Admin.h"
#include "Tree.h"
#include "Maps.h"
#include "LinkedList.h"
#include <limits>
using namespace std;

void clientMenu(LinkedList& mapList)
{
	string clientChoice;
	cout << "" << endl; //For spacing in the console
	cout << "You have signed in as Client." << endl;
	cout << "" << endl; //For spacing in the console

	while (clientChoice != "5") {
		cout << "Client Menu:" << endl;
		cout << "1. View maps" << endl;
		cout << "2. Search for maps" << endl;
		cout << "3. Purchase map" << endl;
		cout << "4. Upload map" << endl;
		cout << "5. Logout" << endl;
		cin >> clientChoice;

		if (clientChoice == "1") {
			mapList.Display();
		}
		else if (clientChoice == "2") {

			//Applying the search system for maps (By name, game title or ID)
			string searchChoice;
			cout << "" << endl; //For spacing in the console
			cout << "1. Search by name" << endl;
			cout << "2. Search by game title" << endl;
			cout << "3. Search by map ID" << endl;
			cin >> searchChoice;

			if (searchChoice == "1") {
				string mapName;

				cout << "\nEnter map name: ";
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				getline(cin, mapName);

				Maps* result = mapList.Find(mapName);

				if (result != nullptr) {
					cout << "\nMap found!" << endl;
					cout << "Map name: " << result->getMapName() << endl;
				}
				else {
					cout << "\nMap not found." << endl;
				}
			}
			else if (searchChoice == "2") {
				string gameChoice;

				cout << "\nSelect game title:" << endl;
				cout << "1. Minecraft" << endl;
				cout << "2. Roblox" << endl;
				cin >> gameChoice;

				Maps* result = nullptr;

				if (gameChoice == "1") {
					result = mapList.Find(GameTitle::Minecraft);
				}
				else if (gameChoice == "2") {
					result = mapList.Find(GameTitle::Roblox);
				}
				else {
					cout << "Invalid game choice." << endl;
				}

				if (result != nullptr) {
					cout << "\nMap found!" << endl;
					cout << "Map name: " << result->getMapName() << endl;
				}
				else if (gameChoice == "1" || gameChoice == "2") {
					cout << "\nNo maps found for that game." << endl;
				}
			}
			else if (searchChoice == "3") {
				int mapID;

				cout << "\nEnter map ID: ";
				cin >> mapID;

				Maps* result = mapList.Find(mapID);

				if (result != nullptr) {
					cout << "\nMap found!" << endl;
					cout << "Map name: " << result->getMapName() << endl;
				}
				else {
					cout << "\nMap not found." << endl;
				}
			}
			else {
				cout << "Please select a valid search option (1-3)." << endl;
			}
		}
		else if (clientChoice == "3") {
			cout << "Purchase map" << endl;
		}
		else if (clientChoice == "4") {
			cout << "upload map" << endl;
		}
		else if (clientChoice == "5") {
			cout << "" << endl; //For spacing in the console
			cout << "Logging out..." << endl;
			cout << "" << endl; //For spacing in the console
			break;
		}
		else {
			//For spacing in the console
			cout << "Invalid choice. Please try again." << endl;
			//For spacing in the console
		}
	}
}
//Creating the manager Menu 
void managerMenu(Manager& manager, Tree& userTree, Maps& map1, Maps& map2)
{
	string managerChoice;
	cout << "" << endl; //For spacing in the console
	cout << "You have signed in as Manager." << endl;
	cout << "" << endl; //For spacing in the console

	while (managerChoice != "4") {
		cout << "Manager Menu:" << endl;
		cout << "1. Search for a client" << endl;
		cout << "2. Display client IDs" << endl;
		cout << "3. Check if two maps have the same name" << endl;
		cout << "4. Log out" << endl;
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

			if (map1 == map2) {
				cout << "\nBoth maps have the same name." << endl;
			}
			else {
				cout << "\nThe maps have different names." << endl;
			}

		}
		else if (managerChoice == "4") {
			cout << "" << endl; //For spacing in the console
			cout << "Logging out..." << endl;
			//For spacing in the console
			break;
		}
		else {
			//For spacing in the console
			cout << "Invalid choice. Please try again." << endl;
			//For spacing in the console
		}


	}

}
//Creating the admin Menu
void adminMenu(Admin& admin, Tree& userTree)
{
	string adminChoice;
	cout << "" << endl; //For spacing in the console
	cout << "You have signed in as Admin." << endl;
	cout << "" << endl; //For spacing in the console

	while (adminChoice != "4") {
		cout << "Admin Menu:" << endl;
		cout << "1. Search for users" << endl;
		cout << "2. Display clients IDs" << endl;
		cout << "3. Display total registered users" << endl;
		cout << "4. Log out" << endl;
		cin >> adminChoice;

		if (adminChoice == "1") {
			cout << "" << endl; //For spacing in the console
			admin.searchUsers(userTree);
			cout << "" << endl; //For spacing in the console
		}
		else if (adminChoice == "2") {
			cout << "" << endl; //For spacing in the console
			cout << "\nAll Client IDs:\n";
			userTree.displayAllClientIDs();
			cout << "" << endl; //For spacing in the console
		}
		else if (adminChoice == "3") {
			cout << "" << endl; //For spacing in the console
			cout << "Total Registered Users: " << Users::getTotalUsers() << endl;
			cout << "" << endl; //For spacing in the console
		}
		else if (adminChoice == "4") {
			cout << "" << endl; //For spacing in the console
			cout << "Logging out..." << endl;
			//For spacing in the console
			break;
		}
		else {
			//For spacing in the console
			cout << "Invalid choice. Please try again." << endl;
			//For spacing in the console
		}
	}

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
		clientMenu(mapList);
	}
	else if (choice == 2)
	{
		managerMenu(manager1, userTree, map1, map2);
	}
	else if (choice == 3)
	{
		adminMenu(admin1, userTree);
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