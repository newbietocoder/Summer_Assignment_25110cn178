//Program to check whether a number is palindrome or not
#include <iostream>
using namespace std;
int main() {
    int num, rev = 0, rem, temp;
    cout << "Enter a number: ";
    cin >> num;
    temp = num;
    while (num != 0) {
        rem = num % 10;
        rev = rev * 10 + rem;
        num /= 10;
    }
    if (temp == rev)
        cout << "The number is a palindrome." << endl;
    else
        cout << "The number is not a palindrome." << endl;
    return 0;
}