#include <iostream>
#include "Client.h"
#include "Manager.h"
#include "Admin.h"
#include "Tree.h"
#include "Maps.h"
#include "LinkedList.h"
#include <limits>
#include "Exception.h"
#include "Receipt.h"
using namespace std;

void viewBalance(Client& client)
{
    client.displayBalance();
}


void buyMap(Client& client, LinkedList& mapList)
{
    int mapID;

    cout << "\nEnter the ID of the map you want to purchase: ";
    cin >> mapID;

    try
    {
        //Search for the map
        Maps* map = mapList.Find(mapID);

        if (map == nullptr)
        {
            throw MapNotFoundException();
        }

        //Check whether the map is available
        if (map->getStatus() != "Available")
        {
            throw MapUnavailableException();
        }

        // Check whether the client has enough money
        if (client.getBalance() < map->getPrice())
        {
            throw InsufficientBalanceException();
        }

        //Complete the purchase
        client.deductBalance(map->getPrice());
        map->setStatus("Unavailable");

        cout << "\nPurchase successful!" << endl;
        cout << "Map purchased: " << map->getMapName() << endl;
        cout << "Remaining balance: GBP " << client.getBalance() << endl;
        Receipt receipt;
        receipt.displayReceipt(client, *map);
    }
    catch (const Exception& e)
    {
        cout << "\n" << e.what() << endl;
    }
}


void clientMenu(LinkedList& mapList, Client& client)

{
    void (*selectedAction)(Client&) = nullptr;
    string clientChoice;

    cout << "" << endl;
    cout << "You have signed in as Client." << endl;
    cout << "" << endl;

    while (clientChoice != "5") {
        cout << "Client Menu:" << endl;
        cout << "1. View maps" << endl;
        cout << "2. Search for maps" << endl;
        cout << "3. Purchase map" << endl;
        cout << "4. View balance" << endl;
        cout << "5. Logout" << endl;
        cin >> clientChoice;

        if (clientChoice == "1") {
            mapList.Display();
        }
        else if (clientChoice == "2") {

            //Search maps by name, game title or ID
            string searchChoice;

            cout << "" << endl;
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
            buyMap(client, mapList);
        }
        else if (clientChoice == "4") {

            //Assign function to function pointer
            selectedAction = viewBalance;

            //Execute function through pointer
            if (selectedAction != nullptr) {
                selectedAction(client);
            }
        }
        else if (clientChoice == "5") {
            cout << "" << endl;
            cout << "Logging out..." << endl;
            cout << "" << endl;
            break;
        }
        else {
            cout << "Invalid choice. Please try again." << endl;
        }
    }
}

//Creating the Manager Menu
void managerMenu(Manager& manager, Tree& userTree, Maps& map1, Maps& map2)
{
    string managerChoice;

    cout << "" << endl;
    cout << "You have signed in as Manager." << endl;
    cout << "" << endl;

    while (managerChoice != "4") {
        cout << "Manager Menu:" << endl;
        cout << "1. Search for a client" << endl;
        cout << "2. Display client IDs" << endl;
        cout << "3. Check if two maps have the same name" << endl;
        cout << "4. Log out" << endl;
        cin >> managerChoice;

        if (managerChoice == "1") {
            cout << "" << endl;
            Users* selectedUser = &manager;
            selectedUser->searchUsers(userTree);
            cout << "" << endl;
        }
        else if (managerChoice == "2") {
            cout << "" << endl;
            cout << "\nAll Client IDs:\n";
            userTree.displayAllClientIDs();
            cout << "" << endl;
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
            cout << "" << endl;
            cout << "Logging out..." << endl;
            break;
        }
        else {
            cout << "Invalid choice. Please try again." << endl;
        }
    }
}

//Creating the Admin Menu
void adminMenu(Admin& admin, Tree& userTree)
{
    string adminChoice;

    cout << "" << endl;
    cout << "You have signed in as Admin." << endl;
    cout << "" << endl;

    while (adminChoice != "4") {
        cout << "Admin Menu:" << endl;
        cout << "1. Search for users" << endl;
        cout << "2. Display clients IDs" << endl;
        cout << "3. Display total registered users" << endl;
        cout << "4. Log out" << endl;
        cin >> adminChoice;

        if (adminChoice == "1") {
            cout << "" << endl;
            admin.searchUsers(userTree);
            cout << "" << endl;
        }
        else if (adminChoice == "2") {
            cout << "" << endl;
            cout << "\nAll Client IDs:\n";
            userTree.displayAllClientIDs();
            cout << "" << endl;
        }
        else if (adminChoice == "3") {
            cout << "" << endl;
            cout << "Total Registered Users: "
                << Users::getTotalUsers() << endl;
            cout << "" << endl;
        }
        else if (adminChoice == "4") {
            cout << "" << endl;
            cout << "Logging out..." << endl;
            break;
        }
        else {
            cout << "Invalid choice. Please try again." << endl;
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

    cout << " ===== Map Management Simulator =====" << endl;
    cout << "" << endl;
    cout << "1. Sign in as Client" << endl;
    cout << "2. Sign in as Manager" << endl;
    cout << "3. Sign in as Admin" << endl;
    cout << "Enter your choice: ";

    cin >> choice;

    if (choice == 1) {
        clientMenu(mapList, client1);
    }
    else if (choice == 2) {
        managerMenu(manager1, userTree, map1, map2);
    }
    else if (choice == 3) {
        adminMenu(admin1, userTree);
    }
    else {
        cout << "Invalid choice. Please try again." << endl;
    }
    return 0;
}