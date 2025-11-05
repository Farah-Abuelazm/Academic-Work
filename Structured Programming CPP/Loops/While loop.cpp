// While Loop Example: User Login Simulation
#include <iostream>
using namespace std;
int main() {

char choice;
cout << "Do you want to log in? (y/n): ";
cin >> choice;

while (choice == 'y') {
    string password;
    cout << "Enter password: ";
    cin >> password;

    cout << "Password received." << endl;

    cout << "Try again? (y/n): ";
    cin >> choice;
}

cout << "Program ended.";

return 0;
}