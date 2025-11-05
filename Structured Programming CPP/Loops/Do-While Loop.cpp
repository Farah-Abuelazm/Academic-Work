// Do-While Loop Example in C++ : Show the main menu at least once
#include <iostream>
using namespace std;

int main() {
int choice;

do {
    cout << "\n--- MAIN MENU ---\n";
    cout << "1. Start game\n";
    cout << "2. Settings\n";
    cout << "3. Exit\n";
    cout << "Enter your choice: ";
    cin >> choice;

} while (choice != 3);

cout << "Goodbye!";

return 0;
}
