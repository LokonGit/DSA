// Digit count

#include <bits/stdc++.h>
using namespace std;

void digits (int num) {
    int counter = 0;
    for (int rem = num % 10; rem != 0 ; num = num  / 10)
    {
         rem = num%10;
         if (rem != 0)  counter = counter+1 ;
    }
    cout << counter ;
}
int main () {
    int num;
    cout << "Write the number " << endl ;
    cin >> num;

    digits (num);
    return 0;
}