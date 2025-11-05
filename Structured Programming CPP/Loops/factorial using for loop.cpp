//Factorial (5) = 5 * 4 * 3 * 2 * 1 = 120
//factorial using for loop
#include <iostream>
using namespace std;

int main() {
    int n;
    long long factorial = 1;

    cout << "Enter a number: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "i: " << i << " factorial: " << factorial << endl;
        factorial *= i;
    }

    cout << "Factorial of " << n << " is: " << factorial << endl;
    return 0;
}
