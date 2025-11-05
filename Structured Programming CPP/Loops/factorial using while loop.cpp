//Factorial (5) = 5 * 4 * 3 * 2 * 1 = 120
//factorial using  loop
#include <iostream>
using namespace std;

int main() {
    int n, i = 1;
    long long factorial = 1;

    cout << "Enter a number: ";
    cin >> n;

    while (i <= n) {
        cout << "i: " << i << " factorial: " << factorial << endl;
        factorial *= i;
        i++;
    }

    cout << "Factorial of " << n << " is: " << factorial << endl;
    return 0;
}
