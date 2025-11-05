//Factorial (5) = 5 * 4 * 3 * 2 * 1 = 120
//factorial using do-while loop
#include <iostream>
using namespace std;

int main() {
    int n, i = 1;
    long long factorial = 1;

    cout << "Enter a number: ";
    cin >> n;

    do {
        cout << "i: " << i << " factorial: " << factorial << endl;
        factorial *= i;
        i++;
    } while (i <= n);

    cout << "Factorial of " << n << " is: " << factorial << endl;
    return 0;
}
