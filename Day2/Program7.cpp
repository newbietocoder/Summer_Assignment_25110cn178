// Program to find the product of digits

#include <iostream>
using namespace std;

int main() {
    int n, product = 1, rem;
    cout << "Enter a number: ";
    cin >> n;
    while (n != 0) {
        rem = n % 10;
        product *= rem;
        n /= 10;
    }
    cout << "Product of digits: " << product << endl;
    return 0;
}