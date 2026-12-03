#include <iostream>
#include "Client.h"
#include "Manager.h"
#include "Admin.h"
using namespace std;


int main()
{
	//User Objects
	Client client1("Client1", 1, 10.0);
	Manager manager1("Manager1", 2);
	Admin admin1("Admin1", 3);

	//Start of the program
	int choice = 0;
cout << "Map Management Simulator" << endl;
cout << "1. Sign in as Client" << endl;
cout << "2. Sign in as Manager" << endl;
cout << "3. Sign in as Admin" << endl;
cout << "Enter your choice: ";
cin >> choice;
if (choice == 1) {
	cout << "You have signed in as Client." << endl;
}
else if (choice == 2) {
	cout << "You have signed in as Manager." << endl;
}
else if (choice == 3) {
	cout << "You have signed in as Admin." << endl;
}
else {
	cout << "Invalid choice. Please try again." << endl;
}
}
