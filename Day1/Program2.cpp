// Program to Print multiplication table of a given number
#include <iostream>
using namespace std;

int main()
{
    cout << "Enter a number";
    int n;
    cin >> n;
    cout << "Multiplication table of " << n << " is\n";
  
    for (int i = 1; i <= 10; i++)

    {
        cout << n << " x " << i << " = " << n * i << endl;

    }
  
}