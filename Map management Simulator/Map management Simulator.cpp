#include <iostream>
using namespace std;

int main()
{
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
