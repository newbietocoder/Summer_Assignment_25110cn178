//Program to Count digits in a number
#include<iostream>
using namespace std;
int main()
{
    cout << "Enter a number to count its digits";
    int n;
    cin >> n;
    int count = 0;
    while (n>0)
    {
        count++;
        n/=10;
    
    }
    cout << "The number of digits in the given number is "<<count;
    return 0;
}   