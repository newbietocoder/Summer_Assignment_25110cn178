// Program to Calculate sum of first N natural numbers.
#include <iostream>
using namespace std;

int main ()
{
    cout << "Enter a Number";

    int n;
    cin >> n;

    int original_n = n;
    int sum = 0;
    int count = 1;
   
    

     while (n>0)
     {
        sum+=count;
        count++;
        n--;
        
     }
      cout << "The sum of first "<<original_n<<" natural number is "<<sum;
      return 0;
}