//Program to Find sum of digits of a number
#include <iostream>
using namespace std;

int main() {
    int num = 0;
    int sum = 0;
    cout << "Enter a number " << endl ;
    cin >> num;
    while (num > 0) {
        sum = sum + num % 10;
        num = num / 10;

    }
    cout<< "sum of digit is " << sum << endl;
    return 0;
    
}